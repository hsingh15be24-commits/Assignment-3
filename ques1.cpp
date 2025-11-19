#include<iostream>
using namespace std;

template <typename T>
class Stack
{
    int top, size;
    T *arr;

public:
    Stack(int size)
    {
        this->size = size;
        arr = new T(size);
        top = -1;
    }

    void push(T x)
    {
        if (isFull())
        {
            cout << "Satck is full ... " << endl;
            return;
        }
        top = top + 1;
        arr[top] = x;
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack Empty ... " << endl;
            return;
        }
        top = top - 1;
    }

    bool isEmpty()
    {
        if (top == -1)
            return true;

        return false;
    }

    bool isFull()
    {
        if (top == size - 1)
            return true;

        return false;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty ... " << endl;
            return;
        }

        cout << "Element at top of stack is : " << arr[top] << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is empty ... " << endl;
            return;
        }

        cout << "Stack from bottom to top : ";
        for (int i = 0; i <= top; i++)
        {
            cout << arr[i];
        }
        cout << endl;
    }

    T Top()
    {
        return arr[top];
    }
};