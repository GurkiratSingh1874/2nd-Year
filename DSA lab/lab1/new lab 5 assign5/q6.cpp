#include <iostream>
#include <limits>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int new_data) {
        this->data = new_data;
        this->next = nullptr;
    }
};

class Stack {
private:
    Node* head;
    int maxSize; 
    int currentSize; 

public:
    Stack(int size) {
        this->head = NULL;
        this->maxSize = size;
        this->currentSize = 0;
    }

    void push(int new_data) {
        if (isFull()) {
            cout << "\nStack Overflow";
            return;
        }
        Node* new_node = new Node(new_data);
        new_node->next = head;
        head = new_node;
        currentSize++;
    }

    void pop() {
        if (isEmpty()) {
            cout << "\nStack Underflow";
        } else {
            Node* temp = head;
            head = head->next;
            delete temp;
            currentSize--;
        }
    }

    int peek() {
        if (!isEmpty()) {
            return head->data;
        } else {
            cout << "\nStack is empty";
            return numeric_limits<int>::min();
        }
    }

    bool isEmpty() {
        return head == nullptr;
    }

    bool isFull() {
        return currentSize == maxSize;
    }
};

int main() {
    Stack st(6); 
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);

    cout << "Top element is " << st.peek() << endl;

    if (st.isFull()) {
        cout << "Stack is full" << endl;
    } else {
        cout << "Stack is not full" << endl;
    }

    st.pop();
    st.pop();

    cout << "Top element is " << st.peek() << endl;

    if (st.isFull()) {
        cout << "Stack is full" << endl;
    } else {
        cout << "Stack is not full" << endl;
    }

    return 0;
}