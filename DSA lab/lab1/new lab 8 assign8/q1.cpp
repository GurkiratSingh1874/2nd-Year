#include <iostream>
using namespace std;
class Queue
{
private:
    int front, rear, capacity;
    int *queue;

public:
    Queue(int size)
    {
        front = rear = -1;
        capacity = size;
        queue = new int[capacity];
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return rear == capacity - 1;
    }

    void enqueue(int data)
    {
        if (isFull())
        {
            cout << "Queue is full\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            rear++;
        }

        queue[rear] = data;
        cout << data << " enqueued to queue\n";
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return -1;
        }

        int data = queue[front];
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }

        return data;
    }

    int peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty\n";
            return -1;
        }

        return queue[front];
    }
};

int main()
{
    Queue q(100);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << q.dequeue() << " dequeued from queue\n";

    cout << "Front item is " << q.peek() << endl;

    return 0;
}
