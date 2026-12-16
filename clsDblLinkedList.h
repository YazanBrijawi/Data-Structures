#pragma once
#include <bits/stdc++.h>
using namespace std;

template <class T>
class clsDblLinkedList
{
protected:
    int _Size = 0;

public:
    class Node
    {
    public:
        T Value;
        Node *next;
        Node *Prev;
    };

    Node *Head = NULL;

    void InsertAtBeginning(T Value)
    {
        Node *NewNode = new Node();
        NewNode->Value = Value;
        NewNode->Prev = NULL;
        if (Head != NULL)
            Head->Prev = NewNode;
        NewNode->next = Head;
        Head = NewNode;
        _Size++;
    }

    void InsertAfter(Node *Current, T Value)
    {
        if (Current == NULL)
        {
            return;
        }
        Node *NewNode = new Node();
        NewNode->Value = Value;
        NewNode->Prev = Current;
        NewNode->next = Current->next;

        if (Current->next != NULL)
        {
            Current->next->Prev = NewNode;
        }
        Current->next = NewNode;
        _Size++;
    }
    void InsertAtEnd(T Value)
    {
        Node *NewNode = new Node(), *Current = Head;
        NewNode->next = NULL;
        NewNode->Value = Value;
        if (Head == NULL)
        {
            NewNode->Prev = NULL;
            Head = NewNode;
            _Size++;
            return;
        }

        while (Current->next != NULL)
        {
            Current = Current->next;
        }
        Current->next = NewNode;
        NewNode->Prev = Current;
        _Size++;
    }

    short Size()
    {
        return _Size;
    }

    bool IsEmpty()
    {
        return (_Size == 0 ? true : false);
    }

    void DeleteFirstNode()
    {

        if (Head == NULL)
        {
            return;
        }
        Node *temp = Head;
        Head = Head->next;
        if (Head != NULL)
        {
            Head->Prev = NULL;
        }
        delete temp;
        _Size--;
    }
    void DeleteLastNode()
    {
        if (Head == NULL)
        {
            return;
        }

        if (Head->next == NULL)
        {
            delete Head;
            Head = NULL;
            _Size--;
            return;
        }

        Node *current = Head;
        // we need to find the node before last node.
        while (current->next->next != NULL)
        {
            current = current->next;
        }

        Node *temp = current->next;
        current->next = NULL;
        delete temp;
        _Size--;
    }

    void PrintList()
    {
        Node *Current = Head;
        while (Current != NULL)
        {
            cout << Current->Value << " ";
            Current = Current->next;
        }
        cout << endl;
        delete Current;
    }

    Node *Find(T Value)
    {
        Node *Current = Head;
        while (Current != NULL)
        {
            if (Current->Value == Value)
            {
                return Current;
            }
            Current = Current->next;
        }
        return NULL;
    }

    void DeleteNode(Node *&NodeToDelete)
    {
        if (Head == NULL || NodeToDelete == NULL)
        {
            return;
        }
        if (Head == NodeToDelete)
        {
            Head = NodeToDelete->next;
        }
        if (NodeToDelete->next != NULL)
        {
            NodeToDelete->next->Prev = NodeToDelete->Prev;
        }
        if (NodeToDelete->Prev != NULL)
        {
            NodeToDelete->Prev->next = NodeToDelete->next;
        }
        delete NodeToDelete;
        _Size--;
    }

    void Clear()
    {

        while (_Size > 0)
        {
            DeleteFirstNode();
        }
    }

    void Revers()
    {
        Node *Current = Head;
        Node *temp = nullptr;
        while (Current != nullptr)
        {
            temp = Current->Prev;
            Current->Prev = Current->next;
            Current->next = temp;
            Current = Current->Prev;
        }
        if (temp != nullptr)
        {
            Head = temp->Prev;
        }
    }

    Node *GetNode(int Index)
    {
        int Counter = 0;
        if (Index > _Size - 1 || Index < 0)
            return NULL;

        Node *Current = Head;
        while (Current != NULL || (Current->next != NULL))
        {
            if (Counter == Index)
                break;

            Current = Current->next;
            Counter++;
        }
        return Current;
    }

    T GetItem(int Item)
    {
        Node *ItemNode = GetNode(Item);
        if (ItemNode != NULL)
        {
            return ItemNode->Value;
        }
    }

    bool UpdateItem(int Index, T Value)
    {
        Node *ItemNode = GetNode(Index);
        if (ItemNode != NULL)
        {
            ItemNode->Value = Value;
            return true;
        }
        else
        {
            return false;
        }
    }

    bool InsertAfter(int Index, T Value)
    {
        Node *NewNode = GetNode(Index);
        if (NewNode != NULL)
        {
            InsertAfter(NewNode, Value);
            return true;
        }
        else
        {
            return false;
        }
    }
};
