#ifndef GAME_CORE_CINDEXEDLIST_H
#define GAME_CORE_CINDEXEDLIST_H

#include "Game/Core/cHashTable.h"
#include "Game/Core/cLinkedList.h"
#include "Game/Core/Memory.h"

// A linked list whose items are also indexed by a hash table, so that any one of them leads to its
// neighbors at once.
template <class T> class cIndexedList : public cLinkedList<T>
{
public:
    cIndexedList() {}
    ~cIndexedList()
    {
        while (this->m_Head)
        {
            cListNode<T>* Node = this->m_Head;
            this->Unlink(Node);
            delete Node;
        }
        m_Index.Clear(64);
    }

    // The item at the head, else 0.
    T GetFirst() { return this->m_Head ? this->m_Head->m_Item : 0; }

    cListNode<T>* FindNode(T Item)
    {
        cListNode<T>* Node;
        return m_Index.Find(Item, &Node) ? Node : 0;
    }

    T GetNext(T Item)
    {
        cListNode<T>* Next = FindNode(Item)->m_Next;
        if (Next)
            return Next->m_Item;
        return 0;
    }

    void Append(T Item)
    {
        cListNode<T>* Node = GAME_NEW cListNode<T>;
        Node->m_Item = Item;
        Node->m_Previous = this->m_Tail;
        Node->m_Next = 0;
        if (this->m_Tail)
            this->m_Tail->m_Next = Node;
        this->m_Tail = Node;
        if (!this->m_Head)
            this->m_Head = Node;
        this->m_Count++;
        m_Index.Insert(Item, Node);
    }

    // Takes the item out of the list and returns it.
    T Remove(T Item)
    {
        cListNode<T>* Node = FindNode(Item);
        this->Unlink(Node);
        m_Index.Remove(Item);
        delete Node;
        return Item;
    }

    cHashTable<void*, cListNode<T>*> m_Index; // 0x0C, keyed by the item
};

#endif // GAME_CORE_CINDEXEDLIST_H
