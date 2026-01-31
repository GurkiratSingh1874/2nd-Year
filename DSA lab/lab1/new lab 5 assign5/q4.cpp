
#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        this->data = d;
        this->next = NULL;
    }
};

class Stack {
private:
    Node* head;
public:
    Stack() {
        this->head = NULL;
    }

    void push(int ele) {
        Node* newNode = new Node(ele);
        if (!newNode) {
            cout << "\nStack Overflow";
            return;
        }
        newNode->next = head;
        head = newNode;
    }

    void pop() {
        if (this->isEmpty()) {
            cout << "\nStack Underflow";
        } else {
            Node* temp = head;
            head = head->next;
            delete temp;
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
        return head == nullptr;
    }
};

int main() {
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);

    cout<<"top element is:"<<st.peek()<<endl;
    st.pop();
    st.pop();

    cout<<"top element is:"<<st.peek()<<endl;

    if(st.isEmpty()){
        cout<<"stack is empty"<<endl;
    }
    else{
        cout<<"stack is not empty"<<endl;
        
    }
    return 0;
}