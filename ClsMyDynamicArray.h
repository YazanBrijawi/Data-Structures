#pragma once
#include <bits/stdc++.h>
using namespace std;

template <class T>
class clsMyDynamicArray
{

protected:
    int _Size = 0;
    T *_TempArray;

public:
    T *OriginalArray;
    clsMyDynamicArray(int Size = 0)
    {
        if (Size < 0)
        {
            Size = 0;
        }
        _Size = Size;
        OriginalArray = new T[_Size];
    }
    void Resize(int NewSize = 0)
    {
        if (NewSize < 0)
        {
            NewSize = 0;
        }
        _TempArray = new T[NewSize];

        if (NewSize < _Size)
        {
            _Size = NewSize;
        }
        for (int i = 0; i < _Size; i++)
        {
            _TempArray[i] = OriginalArray[i];
        }
        _Size = NewSize;
        delete[] OriginalArray;
        OriginalArray = _TempArray;
    }

    ~clsMyDynamicArray()
    {
        delete[] OriginalArray;
    }

    int Size()
    {
        return _Size;
    }

    void Reverse()
    {
        _TempArray = new T[_Size - 2];
        int j = 0;
        for (int i = _Size - 1; i >= 0; i-- && j++)
        {
            _TempArray[j] = OriginalArray[i];
        }
        delete[] OriginalArray;
        OriginalArray = _TempArray;
    }

    T GetItem(int Index)
    {
        return OriginalArray[Index];
    }
    void Clear()
    {
        _Size = 0;
        _TempArray = new T[0];
        delete[] OriginalArray;
        OriginalArray = _TempArray;
    }

    bool DeleteItemAt(int Index)
    {
        if (Index >= _Size || _Size < 0)
        {
            return false;
        }
        _Size--;

        _TempArray = new T[_Size];

        for (int i = 0; i < Index; i++)
        {

            _TempArray[i] = OriginalArray[i];
        }

        for (int i = Index + 1; i < _Size + 1; i++)
        {

            _TempArray[i - 1] = OriginalArray[i];
        }

        delete[] OriginalArray;
        OriginalArray = _TempArray;
        return true;
    }
    void DeleteFirstItem()
    {
        DeleteItemAt(0);
    }
    void DeleteLastItem()
    {
        DeleteItemAt(_Size - 1);
    }

    int Find(T Value)
    {
        for (int i = 0; i < _Size; i++)
        {
            if (OriginalArray[i] == Value)
            {
                return i;
            }
        }
        return -1;
    }

    bool DeleteItem(T Value)
    {
        int index = Find(Value);

        if (index == -1)
        {
            return false;
        }
        DeleteItemAt(index);
        return true;
    }

    

    bool InsertAt(int Index, T Value)
    {
        if (Index > _Size || _Size < 0)
        {
            return false;
        }
        _Size++;
        _TempArray = new T[_Size];
        for (int i = 0; i < Index; i++)
        {
            _TempArray[i] = OriginalArray[i];
        }

        _TempArray[Index] = Value;
        for (int i = Index; i < _Size - 1; i++)
        {
            _TempArray[i + 1] = OriginalArray[i];
        }
        delete[] OriginalArray;
        OriginalArray = _TempArray;
        return true;
    }

    void InsertAtBegining(T Value)
    {
        InsertAt(0, Value);
    }

    void InsertAtEnd(T Value)
    {
        InsertAt(_Size, Value);
    }

    bool InsertAfter(T Index, T Value)
    {
        if (Index >= _Size)
        {
            return InsertAt(_Size - 1, Value);
        }
        else
        {
            return InsertAt(Index + 1, Value);
        }
    }
    bool InsertBefore(T Index, T Value)
    {
        if (Index < 1)
        {
            return InsertAt(0, Value);
        }
        else
            return InsertAt(Index - 1, Value);
    }

    bool SetItem(int Index, T Value)
    {
        if (Index >= _Size || _Size < 0)
        {
            return false;
        }
        else
        {
            OriginalArray[Index] = Value;
            return true;
        }
    }
    void PrintList()
    {
        for (int i = 0; i < _Size; i++)
        {
            cout << OriginalArray[i] << " ";
        }
    }
    bool IsEmpty()
    {
        return (_Size == 0) ? true : false;
    }
};
