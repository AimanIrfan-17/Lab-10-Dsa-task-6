#include <iostream>
using namespace std;

struct Queue
{
    char arr[3];
    int front, rear;
};

void enqueue(Queue &q, char a)
{
    if((q.rear + 1) % 3 == q.front)
    {
        cout << "Queue is full" << endl;
    }
    else
    {
        if(q.front == -1)
        {
            q.front = 0;
            q.rear = 0;
        }
        else
        {
            q.rear = (q.rear + 1) % 3;
        }

        q.arr[q.rear] = a;
    }
}

char dequeue(Queue &q)
{
    if(q.front == -1)
    {
        cout << "Queue is empty" << endl;
        return '\0';
    }

    char value = q.arr[q.front];

    if(q.front == q.rear)
    {
        q.front = -1;
        q.rear = -1;
    }
    else
    {
        q.front = (q.front + 1) % 3;
    }

    return value;
}

void display(Queue q)
{
    if(q.front == -1)
    {
        cout << "Queue is empty";
        return;
    }

    int i = q.front;

    while(true)
    {
        cout << q.arr[i] << " ";

        if(i == q.rear)
            break;

        i = (i + 1) % 3;
    }

    cout << endl;
}

int main()
{
    Queue q;
    q.front = -1;
    q.rear = -1;

    enqueue(q, 'A');
    enqueue(q, 'B');
    enqueue(q, 'C');

    cout << "Original Queue: ";
    display(q);

    cout << "Removed character: " << dequeue(q) << endl;

    enqueue(q, 'D');

    cout << "Updated Queue: ";
    display(q);

    return 0;
}
