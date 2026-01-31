#include <iostream>

using namespace std;

class Stack {
private:
    int arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(int data) {
        if (top == 99) {
            cout << "Stack Overflow" << endl;
            return;
        }
        arr[++top] = data;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return;
        }
        top--;
    }

    int peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return arr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    void sortStack() {
        if (isEmpty()) {
            return;
        }
        int temp = arr[top];
        pop();
        sortStack();
        sortedInsert(temp);
    }

    void sortedInsert(int data) {
        if (isEmpty() || data >= arr[top]) {
            push(data);
            return;
        }
        int temp = arr[top];
        pop();
        sortedInsert(data);
        push(temp);
    }

    void printStack() {
        for (int i = 0; i <= top; i++) {
            cout << arr[i] << " ";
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