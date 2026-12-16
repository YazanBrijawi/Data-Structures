// Demo for the Data-Structures library

#include <iostream>
#include "clsDblLinkedList.h"
#include "ClsMyDynamicArray.h"
#include "clsMyQueue.h"
#include "clsMyStack.h"
#include "ClsMyQueueArr.h"
#include "ClsMyStackArr.h"
#include "ClsMyString.h"

using namespace std;

void PrintTitle(string Title)
{
    cout << "\n--- " << Title << " ---\n";
}

void TestLinkedList()
{
    PrintTitle("Doubly Linked List");

    clsDblLinkedList<int> List;
    List.InsertAtEnd(10);
    List.InsertAtEnd(20);
    List.InsertAtEnd(30);
    List.InsertAtBeginning(5);
    cout << "List:            ";
    List.PrintList();

    clsDblLinkedList<int>::Node *Node20 = List.Find(20);
    List.DeleteNode(Node20);
    cout << "After delete 20: ";
    List.PrintList();

    List.Revers();
    cout << "Reversed:        ";
    List.PrintList();
    cout << "Size:            " << List.Size() << endl;

    List.Clear();
}

void TestDynamicArray()
{
    PrintTitle("Dynamic Array");

    clsMyDynamicArray<int> Array(3);
    Array.SetItem(0, 1);
    Array.SetItem(1, 2);
    Array.SetItem(2, 3);
    Array.InsertAtEnd(4);
    cout << "Array:          ";
    Array.PrintList();

    Array.DeleteItem(2);
    cout << "\nAfter delete 2: ";
    Array.PrintList();

    Array.Reverse();
    cout << "\nReversed:       ";
    Array.PrintList();
    cout << endl;
}

// Works with both versions: linked list and array
template <class Q>
void TestQueue(string Title)
{
    PrintTitle(Title);

    Q Queue;
    Queue.push(10);
    Queue.push(20);
    Queue.push(30);
    cout << "Front: " << Queue.front() << " | Back: " << Queue.back() << endl;

    Queue.pop();
    cout << "Front after pop: " << Queue.front() << endl;

    Queue.Clear();
}

template <class S>
void TestStack(string Title)
{
    PrintTitle(Title);

    S Stack;
    Stack.push(10);
    Stack.push(20);
    Stack.push(30);
    cout << "Top: " << Stack.Top() << " | Bottom: " << Stack.Bottom() << endl;

    Stack.pop();
    cout << "Top after pop: " << Stack.Top() << endl;

    Stack.Clear();
}

void TestUndoRedo()
{
    PrintTitle("String with Undo / Redo");

    clsMyString Text;
    Text.SetValue("Hello");
    Text.SetValue("Hello World");
    cout << "Value:      " << Text.GetValue() << endl;

    Text.Undo();
    cout << "After undo: " << Text.GetValue() << endl;

    Text.Redo();
    cout << "After redo: " << Text.GetValue() << endl;
}

int main()
{
    TestLinkedList();
    TestDynamicArray();
    TestQueue<clsMyQueue<int>>("Queue (linked list)");
    TestQueue<clsMyQueueArr<int>>("Queue (array)");
    TestStack<clsMyStack<int>>("Stack (linked list)");
    TestStack<clsMyStackArr<int>>("Stack (array)");
    TestUndoRedo();

    return 0;
}
