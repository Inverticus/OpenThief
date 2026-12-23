// typescript-eslint runs on TypeScript 6, which cannot read .svelte files, and Svelte no longer declares
// them. svelte-check (TypeScript 7) uses the real component types and does not need this.
declare module "*.svelte" {
  import type { Component } from "svelte";
  const component: Component;
  export default component;
}
