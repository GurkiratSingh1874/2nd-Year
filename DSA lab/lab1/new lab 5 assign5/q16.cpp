#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

class Stack
{
private:
    Node *top;

public:
    Stack()
    {
        top = NULL;
    }

    void push(int data)
    {
        Node *newNode = new Node(data);
        newNode->next = top;
        top = newNode;
    }

    void pop()
    {
        if (isUnderflow())
        {
            cout << "Stack Underflow" << endl;
            return;
        }
        Node *temp = top;
        top = top->next;
        delete temp;
    }

    int peek()
    {
        if (isUnderflow())
        {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return top->data;
    }

    bool isEmpty()
    {
        return top == NULL;
    }

    bool isUnderflow()
    {
        return isEmpty();
    }

    void printStack()
    {
        Node *temp = top;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    Stack st;

    cout << "Original Stack: ";
    st.printStack();

    if (st.isUnderflow())
    {
        cout << "Stack is empty. Cannot pop elements." << endl;
        st.push(5);
        st.push(3);
        st.push(8);
        st.push(2);
        st.push(1);
    }
    else
    {
        cout << "Stack is not empty. Can pop elements." << endl;
    }

    cout << "Updated Stack: ";
    st.printStack();

    return 0;
}