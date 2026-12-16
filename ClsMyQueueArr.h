#pragma once
#include <bits/stdc++.h>
#include "ClsMyDynamicArray.h"
using namespace std;

template <class T>
class clsMyQueueArr
{

protected:
    clsMyDynamicArray<T> _MyArr;

public:
    void push(T Item)
    {
        _MyArr.InsertAtEnd(Item);
    }

    void pop()
    {
        _MyArr.DeleteFirstItem();
    }

    void Print()
    {
        _MyArr.PrintList();
    }
    int Size()
    {
        return _MyArr.Size();
    }

    bool IsEmpty()
    {
        return _MyArr.IsEmpty();
    }

    T front()
    {
        return _MyArr.GetItem(0);
    }

    T GetItem(int Item)
    {
        return _MyArr.GetItem(Item);
    }

    void Reverse()
    {
        _MyArr.Reverse();
    }

    void UpdateItem(int Index, T Value)
    {
        _MyArr.SetItem(Index, Value);
    }

    T back()
    {
        return _MyArr.GetItem(Size() - 1);
    }
    bool InsertAfter(int Index, T Value)
    {
        return _MyArr.InsertAfter(Index, Value) ? true : false;
    }

    void Clear()
    {
        _MyArr.Clear();
    }

    void InsertAtFront(T Value)
    {
        _MyArr.InsertAtBegining(Value);
    }
    void InsertAtBack(T Value)
    {
        _MyArr.InsertAtEnd(Value);
    }
};
