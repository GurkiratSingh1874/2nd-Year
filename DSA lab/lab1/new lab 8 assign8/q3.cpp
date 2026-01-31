#include <iostream>
using namespace std;
class CircularQueue
{
private:
    int front, rear, capacity;
    int *queue;

public:
    CircularQueue(int size)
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
        return (rear + 1) % capacity == front;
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
            rear = (rear + 1) % capacity;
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
            front = (front + 1) % capacity;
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
    CircularQueue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    cout << q.dequeue() << " dequeued from queue\n";

    cout << "Front item is " << q.peek() << endl;

    return 0;
}
