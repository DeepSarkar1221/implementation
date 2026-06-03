
#include <iostream>
using namespace std;

template <class T>
class Stack
{
private:
    int capacity = 1;
    T *arr;

public:
    int size = -1;

    // Stack
    // {
    //     if (size == capacity)
    //     {
    //         resize();
    //     }
    // }
    void resize()
    {
        if (capacity == 0)
            capacity = (size + 1) * 2;
        else
            capacity *= 2;
        T *newarr = new T[capacity];
        for (int i = 0; i < size; i++)
        {
            newarr[i] = arr[i];
        }
        delete[] arr;
        arr = newarr;
    }

    void push(T data)
    {
        if (size == -1)
        {
            size++;
            capacity = (size + 1) * 2;
            arr = new T[capacity];
            arr[size] = data;
            return;
        }

        if (size >= capacity)
        {
            resize();
        }
        arr[size] = data;
        size++;
    }
    T top()
    {
        if (size < 0)
        {
            cout << "Stack is empty PLZ insert data first" << endl;
            return -1;
        }
        return arr[size - 1];
    }
    T pop()
    {
        if (size < 1)
        {
            cout << "Stack is empty PLZ insert data first" << endl;
            return -1;
        }
        int a = arr[size - 1];
        size--;
        return a;
    }
    bool isEmpty()
    {
        if (size)
            return true;
        return false;
    }
};

int main()
{
    Stack<int> s;
    s.push(3);
    s.push(10);
    s.push(90);
    cout<<s.pop()<<endl;
    cout << s.top() << endl;
    // cout<<s.size<<endl;
    // cout<<s.isEmpty();
}