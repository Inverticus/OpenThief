export const meta = {
  name: 't3-clean',
  description: 'Rewrite matched functions as readable game code, one system per agent, each function still byte for byte the game\'s',
  whenToUse: 'After clean.py tasks exist (build/agent/clean/tasks.json). args: {round: n, done: text, shared: [ids], systems: [ids], reviewers: n}',
  phases: [
    { title: 'Shared classes', detail: 'Opus: the classes every system uses' },
    { title: 'Systems', detail: 'Sonnet: one game system each' },
    { title: 'Review', detail: 'Opus: names against evidence, duplicates, readability' },
  ],
}

const a = args || {}
const shared = a.shared || []
const systems = a.systems || []
const reviewers = a.reviewers || 0
const round = a.round || 1

const DONE = {
  type: 'object',
  required: ['task', 'handedOver', 'files', 'classes', 'left', 'notes'],
  properties: {
    task: { type: 'string' },
    handedOver: { type: 'integer', description: 'functions in the last successful submit' },
    files: { type: 'integer', description: '.cpp files handed over' },
    classes: { type: 'array', items: { type: 'string' }, description: 'the classes you named or gave a clean header' },
    left: { type: 'integer', description: 'functions of the task left in their old units' },
    notes: { type: 'string', description: 'at most 80 words: what blocked you, what the tools or the protocol got wrong' },
  },
}

const REVIEWED = {
  type: 'object',
  required: ['tasks', 'namesChecked', 'renamed', 'fixed', 'open'],
  properties: {
    tasks: { type: 'array', items: { type: 'string' } },
    namesChecked: { type: 'integer' },
    renamed: { type: 'array', items: { type: 'string' }, description: 'old -> new: why' },
    fixed: { type: 'array', items: { type: 'string' }, description: 'other changes, one line each' },
    open: { type: 'array', items: { type: 'string' }, description: 'problems you saw and did not fix' },
  },
}

const clean = (id, extra) => `Your task ID is ${id}.
Read tools/agent/cleaner.md and follow it: it is your whole protocol. ${extra}
Hand over with \`clean submit ${id} <all your files> --partial\` after every class, so nothing is lost if you stop.
Work until the functions with real logic are done; about 60 to 100 functions is a full task. ${round > 1 ? 'Earlier rounds cleaned about ' + (a.done || 'a third') + ' of the matched code, so most classes your code uses have clean headers under include/Game/<System>/, and some of your functions belong to a class that has a clean .cpp already.' : ''} Return the summary.`

phase('Shared classes')
const first = (await parallel(shared.map(id => () => agent(
  clean(id, 'Your classes are the ones every other system uses, and 16 agents will build on your headers right after you: ' +
    'settle those first (their names, their fields, the accessor functions and globals that return them), then the rest of your functions.'),
  { label: id, phase: 'Shared classes', schema: DONE, effort: 'high' })))).filter(Boolean)
log(`Shared classes: ${first.reduce((n, r) => n + r.handedOver, 0)} functions handed over by ${first.length} of ${shared.length} agents`)

phase('Systems')
const second = (await parallel(systems.map(id => () => agent(
  clean(id, 'The shared classes already have clean headers under include/Game/<System>/: use `clean find` and include them.'),
  { label: id, phase: 'Systems', schema: DONE, model: 'sonnet', effort: 'medium' })))).filter(Boolean)
log(`Systems: ${second.reduce((n, r) => n + r.handedOver, 0)} functions handed over by ${second.length} of ${systems.length} agents`)

phase('Review')
const all = [...shared, ...systems]
const review = (await parallel(Array.from({ length: reviewers }, (_, i) => () => {
  const mine = all.filter((_, j) => j % reviewers === i)
  return agent(`Review the clean files of tasks ${mine.join(', ')} (build/agent/clean/submitted/<ID>.json lists each task's files).
Read tools/agent/cleaner.md first: it is the standard they were written to, and gives you the tools.
The bytes are already checked. You check what no tool can:
1. Names. Read each file with the names' evidence (build/agent/clean/names.json, by task). Try to prove each name of a class, function and global wrong: does the code do that? For a callee without source, run \`clean asm <addr>\`. A wrong name misleads everyone, so replace it with what the code shows, or with its placeholder (FUN_<address>, Unknown<offset>) when nothing does.
2. Duplicates. Two clean classes for one thing, the same helper written twice, a class declared in a .cpp: make them one.
3. Reading. Leftover casts between classes, conditions still tangled, comments that restate the code or mention matching.
Change names with \`clean rename <old> <new> --why "..."\`, code with edits, and run \`clean check\` on every file you touch, then \`clean submit <ID> <all the task's files> --partial\` for each task you changed. Other reviewers work on other tasks at the same time.
Report exactly what you checked and changed.`,
    { label: `review ${i + 1}`, phase: 'Review', schema: REVIEWED, effort: 'high' })
}))).filter(Boolean)

return { shared: first, systems: second, review }
