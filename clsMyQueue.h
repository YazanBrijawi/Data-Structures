#pragma once
#include <bits/stdc++.h>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsMyQueue
{

protected:
    clsDblLinkedList<T> _MyList;

public:
    void push(T Item)
    {
        _MyList.InsertAtEnd(Item);
    }

    void pop()
    {
        _MyList.DeleteFirstNode();
    }

    void Print()
    {
        _MyList.PrintList();
    }
    int Size()
    {
        return _MyList.Size();
    }

    bool IsEmpty()
    {
        return _MyList.IsEmpty();
    }

    T front()
    {
        return _MyList.GetItem(0);
    }

    T GetItem(int Item)
    {
       return _MyList.GetItem(Item);
    }
    void UpdateItem(int Index, T Value)
    {
        _MyList.UpdateItem(Index, Value);
    }
    void Reverse()
    {
        _MyList.Revers();
    }

    T back()
    {
        return _MyList.GetItem(Size() - 1);
    }
    bool InsertAfter(int Index, T Value)
    {
        return _MyList.InsertAfter(Index, Value) ? true : false;
    }

    void Clear()
    {
        _MyList.Clear();
    }

    void InsertAtFront(T Value)
    {
        _MyList.InsertAtBeginning(Value);
    }
    void InsertAtBack(T Value)
    {
        _MyList.InsertAtEnd(Value);
    }
};
