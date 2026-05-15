#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T>
class ChaiArray
{
private:
    T *array;
    int size;
    int capacity;
    void resize()
    {
        if (capacity == 0)
            capacity = 1;
        else
            capacity *= 2;
        T *newarr = new T[capacity];
        for (int i = 0; i < size; i++)
        {
            newarr[i] = array[i];
        }
        delete[] array;
        array = newarr;
    }

public:
    ChaiArray()
    {
        size = 0;
        capacity = 0;
        array = nullptr;
    }
    void push_back(const T &data)
    {

        if (size == capacity)
        {
            resize();
        }
        array[size] = data;
        size += 1;
    }
    int pop_back()
    {
        int a = array[size-1];
        if (size > 0)
            size--;
        return a;
    }
    void push_any_pos(int pos, T data)
    {
        if (size == capacity)
        {
            resize();
        }
        for (int i = size; i > pos; i--)
        {
            array[i] = array[i - 1];
        }
        array[pos] = data;
        size++; 
    }
    int len()
    {
        return size;
    }

    T &operator[](int index)
    {
        if (index >= size)
        {
            throw std::out_of_range("index out of bounds");
        }

        return array[index];
    }
};

int main()
{
    ChaiArray<int> Hitesh;
    Hitesh.push_back(10);
    Hitesh.push_back(2);
    Hitesh.push_any_pos(0, 90);
    Hitesh.push_back(33);
    for (int i = 0; i < Hitesh.len(); i++)
    {
        cout << Hitesh[i] << endl;
    }
    cout<<"the pop back element is: "<<Hitesh.pop_back()<<endl;

    cout<<"Now the Array is -------->"<<endl;
    for (int i = 0; i < Hitesh.len(); i++)
    {
        cout << Hitesh[i] << endl;
    }
    return 0;
}
