
#include <iostream>

using namespace std;
template <class T>
class Node
{
public:
    T data;
    Node *next;
    Node(T data)
    {
        this->data = data;
    }
};

template <class T>
class Single_Linked_list
{

public:
    int ins = 0;
    bool isError = false;
    int size = 0;
    Node<T> *head = nullptr;

    void insert(int position, T data)
    {
        ins++;
        Node<T> *temp = new Node(data);
        if (temp == nullptr)
        {
            cout << "Memory Not Allocated dynamically....." << endl;
        }
        else if (head == nullptr)
        {
            head = temp;
            size++;
            return;
        }
        else if (position == 1)
        {
            temp->next = head;
            head = temp;
            size++;
        }
        else if (position == size)
        {

            Node<T> *now = head;
            while (now->next != nullptr)
            {
                now = now->next;
            }
            now->next = temp;
            temp->next = nullptr;
            size++;
        }
        else if (position > size + 1 || position < 1)
        {
            isError = true;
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
            size++;
        }
    }
    void display()
    {
        if (isError)
        {
            cout << "your size is out of boundary,the ll size is: 1 to " << size << endl;
            cout<<"You can max to max insert at the "<<size+1<<"th position"<<endl;
            cout<<"the error is for the "<<ins<<"th insert"<<endl;
        }

        Node<T> *temp = head;
        if (head == nullptr)
        {
            cout << "emnpty ll" << endl;
        }
        while (temp != nullptr)
        {
            cout << temp->data;
            cout << "->";
            temp = temp->next;
        }
        cout << endl;
    }
    void remove(int position)
    {
        if (head == nullptr)
        {
            cout << "Any node is not present to be deleated... so created first" << endl;
            return;
        }
        Node<T> *prev = head;
        Node<T> *curr = head;
        int pos = 1;

        if (position == 1)
        {
            if (head->next == nullptr)
            {
                head = nullptr;
            }
            Node<T> *temp = head;
            temp = temp->next;
            head->next = nullptr;
            head = temp;
            return;
        }
        while (pos < position)
        {
            curr = curr->next;
            pos++;
        }
        pos = 1;
        while (pos < position - 1)
        {
            prev = prev->next;
            pos++;
        }
        prev->next = curr->next;
        curr->next = nullptr;
    }
};
int main()
{
    Single_Linked_list<int> ll;
    ll.insert(1, 20);
    ll.insert(2, 200);
    ll.insert(3, 40);
    ll.insert(5, 60);
    ll.display();
    // ll.remove(2);
    // cout << "after deletion=>" << endl;
    // ll.display();
}