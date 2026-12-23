#ifndef GAME_CORE_CLINKEDLIST_H
#define GAME_CORE_CLINKEDLIST_H

// A node that is in no list has -1 for both neighbors.
template <class T> struct cListNode
{
    cListNode() : m_Next((cListNode*)-1), m_Previous((cListNode*)-1) {}

    cListNode* m_Next;                  // 0x00
    cListNode* m_Previous;              // 0x04
    T m_Item;                           // 0x08
};

template <class T> class cLinkedList
{
public:
    cLinkedList() : m_Count(0), m_Head(0), m_Tail(0) {}

    void Unlink(cListNode<T>* Node);    // does not delete the node

    int m_Count;                        // 0x00
    cListNode<T>* m_Head;               // 0x04
    cListNode<T>* m_Tail;               // 0x08
};

template <class T> void cLinkedList<T>::Unlink(cListNode<T>* Node)
{
    if (m_Head == Node)
        m_Head = Node->m_Next;
    if (m_Tail == Node)
        m_Tail = Node->m_Previous;
    if (Node->m_Next)
        Node->m_Next->m_Previous = Node->m_Previous;
    if (Node->m_Previous)
        Node->m_Previous->m_Next = Node->m_Next;
    Node->m_Next = (cListNode<T>*)-1;
    Node->m_Previous = (cListNode<T>*)-1;
    m_Count--;
}

#endif // GAME_CORE_CLINKEDLIST_H
