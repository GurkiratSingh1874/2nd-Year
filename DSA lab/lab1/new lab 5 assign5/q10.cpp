#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = nullptr;
    }

    void push(int data) {
        Node* newNode = new Node(data);
        newNode->next = top;
        top = newNode;
    }

    void pop() {
        if (top == nullptr) {
            cout << "Stack Underflow" << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        delete temp;
    }

    int peek() {
        if (top == nullptr) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return top->data;
    }

    bool isEmpty() {
        return top == nullptr;
    }

    void sortStack() {
        if (isEmpty()) {
            return;
        }
        int temp = top->data;
        pop();
        sortStack();
        sortedInsert(temp);
    }

    void sortedInsert(int data) {
        if (isEmpty() || data >= top->data) {
            push(data);
            return;
        }
        int temp = top->data;
        pop();
        sortedInsert(data);
        push(temp);
    }

    void printStack() {
        Node* temp = top;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack st; 
    st.push(5);
    st.push(3);
    st.push(8);
    st.push(2);
    st.push(1);

    cout << "Original Stack: ";
    st.printStack();

    st.sortStack();

    cout << "Sorted Stack: ";
    st.printStack();

    return 0;
}