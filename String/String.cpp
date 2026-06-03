
#include <iostream>

using namespace std;

class String
{
public:
    char *ch;
    int size;
    int capacity;
    String()
    {
        size = 0;
        capacity = 0;
    }
    String(char *ch)
    {
    }
   
    String operator=(const char *ch2)
    {
        int currSize = 0;

        while (ch2[currSize] != '\0')
        {
            currSize++;
        }
        capacity = 2 * currSize;
        this->ch = new char[capacity];
        currSize = 0;
        while (ch2[currSize] != '\0')
        {
            this->ch[currSize] = ch2[currSize];
            currSize++;
        }
        this->ch[currSize + 1] = '\0';
        size = currSize;
        return *this;
    }
    String operator+(const char *ch2)
    {
        if (size == capacity)
        {
            resize();
        }
        this->ch[size + 1] = ch2[0];
        return *this;
    }
    String operator+=(const char *ch2)
    {
        if (size == 0)
        {
            resize();
        }
        int currSize = 0;

        while (ch2[currSize] != '\0')
        {
            currSize++;
        }
        
        capacity = 2 * currSize;
        this->ch = new char[capacity];
        currSize = 0;
        while (ch2[currSize] != '\0')
        {
            this->ch[currSize] = ch2[currSize];
            currSize++;
        }
        this->ch[currSize + 1] = '\0';
        size += currSize;
        return *this;
    }

    void resize()
    {
        if (size == 0 || capacity == 0)
        {
            capacity = 1;
        }
        else if (size == capacity)
        {
            capacity *= 2;
        }
    }
    int length()
    {
        return size;
    }
};
int main()
{
    String s;

    s = " Deep";
    s += "gogow";
    cout << s.length();
    return 0;
}