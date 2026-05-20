#include <iostream>
using namespace std;

template <class T>
class Node
{
public:
    Node *prev;
    Node *next;
    T data;
    Node(T data)
    {
        this->data = data;
    }
};

template <class T>
class Double_ll
{

public:
    int size = 0;
    bool isError = false;
    int ins = 0;
    Node<T> *head = nullptr;
    Node<T> *tail = nullptr;

    void insert(int position, T data)
    {
        ins++;
        Node<T> *temp = new Node(data);
        if (temp == nullptr)
        {
            cout << 1;
            cout << "Memory Not Allocated dynamically....." << endl;
        }
        else if (head == nullptr)
        {
            cout << "NUllptr=head" << endl;
            head = temp;
            tail = head;
            tail->next = head;
            head->prev = tail;
            size++;
            return;
        }
        else if (position == 1)
        {
            cout << "from !st" << endl;
            temp->next = head;
            head->prev = temp;
            tail->next = temp;
            temp->prev = tail;
            head = temp;

            size++;
        }
        else if (position == size)
        {
            Node<T> *pre = tail->prev;

            pre->next = temp;
            temp->next = tail;
            tail->prev = temp;
            temp->prev = pre;
            size++;
        }
        else if (position == size + 1)
        {
            head->prev = temp;
            temp->next = head;
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }

        else if (position > size + 1 || position < 1)
        {
            isError=true;
        }
        else
        {

            int pos = 1;
            Node<T> *h1 = head;
            while (pos < position - 1)
            {
                h1 = h1->next;
                pos++;
            }
            pos = 1;
            Node<T> *h2 = head;
            while (pos < position)
            {
                h2 = h2->next;
                pos++;
            }
            h1->next = temp;
            temp->next = h2;
            h2->prev = temp;
            temp->prev = h1;
            size++;
        }
    }
    void display()
    {
        if (isError)
        {
            cout << "your size is out of boundary,the ll size is: 1 to " << size << endl;
            cout << "You can max to max insert at the " << size + 1 << "th position" << endl;
            cout << "the error is for the " << ins << "th insert" << endl;
        }
        if (head == nullptr)
        {
            cout << "emnpty ll" << endl;
            return;
        }
        Node<T> *temp = head;
        while (temp != tail)
        {
            cout << temp->data;
            cout << "<=>";
            temp = temp->next;
        }
        cout << temp->data;
        cout << endl;
    }
    void remove(int position)
    {
        if (head == nullptr)
        {
            cout << "Any node is not present to be deleated... so created first" << endl;
            return;
        }
        Node<T> *pre = head;
        Node<T> *curr = head;
        int pos = 1;
        if (position == size)
        {
            pre = tail->prev;
            tail->next = nullptr;
            tail->prev = nullptr;
            tail = pre;
            tail->next = head;
            head->prev = tail;
            return;
        }

        if (position == 1)
        {
            if (head->next == nullptr)
            {
                head = nullptr;
                return;
            }
            Node<T> *temp = head;
            temp = temp->next;
            tail->next = temp;
            head->next = nullptr;
            head->prev = nullptr;
            head = temp;
            head->prev = tail;
            return;
        }

        while (pos < position)
        {
            curr = curr->next;
            pos++;
        }
        pre = curr->prev;
        Node<T> *after = curr->next;
        curr->next = nullptr;
        curr->prev = nullptr;
        pre->next = after;
        after->prev = pre;
    }
};
int main()
{
    Double_ll<int> ll;
    ll.insert(1, 20);
    ll.insert(1, 200);
    ll.insert(2, 40);
    ll.insert(3, 60);
    ll.insert(6, 100);
    ll.display();
    ll.remove(4);
    ll.display();
};