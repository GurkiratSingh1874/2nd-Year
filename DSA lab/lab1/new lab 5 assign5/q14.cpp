#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int new_data) {
        this->data = new_data;
        this->next = NULL;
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
            return INT16_MIN; 
        }
    }

    bool isEmpty() {
        return head == NULL;
    }

    bool isFull() {
        return currentSize == maxSize;
    }
};

int main() {
    Stack S1(6); 
    S1.push(2);
    S1.push(3);
    S1.push(4);
    S1.push(5);
    S1.push(6);

    cout << "Top element is " << S1.peek() << endl;

    S1.pop();
    S1.pop();
    S1.pop();
    S1.pop();
    S1.pop();
    S1.pop();

    cout << "Top element is " << S1.peek() << endl;

    S1.pop();
    
    return 0;
}