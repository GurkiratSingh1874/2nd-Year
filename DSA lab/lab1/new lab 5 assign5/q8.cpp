#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int new_data)
    {
        this->data = new_data;
        this->next = NULL;
    }
};

class Stack
{
private:
    Node *head;
    Node *minHead;
    int minElement;

public:
    Stack()
    {
        this->head = NULL;
        this->minHead = NULL;
        this->minElement = INT16_MAX; // Use INT_MAX instead of numeric_limits<int>::max()
    }

    void push(int new_data)
    {
        Node *new_node = new Node(new_data);
        new_node->next = head;
        head = new_node;

        if (new_data < minElement)
        {
            Node *new_min_node = new Node(new_data);
            new_min_node->next = minHead;
            minHead = new_min_node;
            minElement = new_data;
        }
        else
        {
            Node *temp = minHead;
            while (temp->next != NULL && temp->next->data < new_data)
            {
                temp = temp->next;
            }
            Node *new_min_node = new Node(new_data);
            new_min_node->next = temp->next;
            temp->next = new_min_node;
        }
    }

    void pop()
    {
        if (head == NULL)
        {
            cout << "\nStack Underflow";
            return;
        }
        Node *temp = head;
        head = head->next;
        delete temp;

        if (minHead->data == minElement)
        {
            Node *temp_min = minHead;
            minHead = minHead->next;
            delete temp_min;
            if (minHead != NULL)
            {
                minElement = minHead->data;
            }
            else
            {
                minElement = INT16_MAX;
            }
        }
    }

    int peek()
    {
        if (head == nullptr)
        {
            cout << "\nStack is empty";
            return INT16_MIN;
        }
        return head->data;
    }

    bool isEmpty()
    {
        return head == NULL;
    }

    int getMin()
    {
        return minElement;
    }
};

int main()
{
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);

    cout << "Top element is " << s.peek() << endl;
    cout << "Minimum element is " << s.getMin() << endl;

    s.pop();
    s.pop();

    cout << "Top element is " << s.peek() << endl;
    cout << "Minimum element is " << s.getMin() << endl;

    return 0;
}