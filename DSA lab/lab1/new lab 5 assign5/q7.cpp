#include <iostream>
using namespace std;

class Stack {
private:
    int* arr;
    int top;
    int capacity;
    int minElement;

public:
    Stack(int capacity) {
        this->arr = new int[capacity];
        this->top = -1;
        this->capacity = capacity;
        this->minElement = INT16_MAX;
    }

    void push(int data) {
        if (top == capacity - 1) {
            cout << "\nStack Overflow";
            return;
        }
        arr[++top] = data;
        if (data < minElement) {
            minElement = data;
        }
    }

    void pop() {
        if (top == -1) {
            cout << "\nStack Underflow";
            return;
        }
        if (arr[top] == minElement) {
            minElement = findMin();
        }
        top--;
    }

    int peek() {
        if (top == -1) {
            cout << "\nStack is empty";
            return INT16_MIN;
        }
        return arr[top];
    }

    bool isEmpty() {
        return top == -1;
    }

    int findMin() {
        int min = INT16_MAX;
        for (int i = 0; i <= top; i++) {
            if (arr[i] < min) {
                min = arr[i];
            }
        }
        return min;
    }

    int getMin() {
        return minElement;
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
    cout << "Minimum element is " << st.getMin() << endl;

    st.pop();
    st.pop();

    cout << "Top element is " << st.peek() << endl;
    cout << "Minimum element is " << st.getMin() << endl;

    return 0;
}

