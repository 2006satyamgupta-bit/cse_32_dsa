#include <bits/stdc++.h>
#define MAX 10
using namespace std;


int myqueue[MAX];
int front = -1;
int rear = -1;

// ENQUEUE
void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        cout << "Queue Overflow! Cannot insert "
             << value << endl;
        return;
    }

    if (front == -1 && rear == -1)
        front = rear = 0;
    else
        rear = rear + 1;

    myqueue[rear] = value;
}


int dequeue()
{
    if (front == -1)
    {
        cout << "Queue Underflow! Cannot delete"
             << endl;
        return -1;
    }

    int value = myqueue[front];

    if (front == rear)
        front = rear = -1;
    else
        front = front + 1;

    cout << "Dequeued: " << value << endl;

    return value;
}


void display()
{
    if (front == -1)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }

    cout << "Queue contents: ";

    for (int i = front; i <= rear; i++)
        cout << myqueue[i] << " ";

    cout << endl;
}

// CIRCULAR QUEUE

int circularQueue[MAX];
int cfront = -1;
int crear = -1;

// INSERT / ENQUEUE
void insert_rear(int value)
{
    if ((crear + 1) % MAX == cfront)
    {
        cout << "Circular Queue Overflow! Cannot insert "
             << value << endl;
        return;
    }

    if (cfront == -1 && crear == -1)
        cfront = crear = 0;
    else
        crear = (crear + 1) % MAX;

    circularQueue[crear] = value;
}

// DELETE / DEQUEUE
int delete_front()
{
    if (cfront == -1)
    {
        cout << "Circular Queue Underflow! Cannot delete"
             << endl;
        return -1;
    }

    int value = circularQueue[cfront];

    if (cfront == crear)
        cfront = crear = -1;
    else
        cfront = (cfront + 1) % MAX;

    cout << "Dequeued: " << value << endl;

    return value;
}

// DISPLAY CIRCULAR QUEUE
void displayCircular()
{
    if (cfront == -1)
    {
        cout << "Circular Queue is Empty!" << endl;
        return;
    }

    cout << "Circular Queue contents: ";

    int i = cfront;

    while (true)
    {
        cout << circularQueue[i] << " ";

        if (i == crear)
            break;

        i = (i + 1) % MAX;
    }

    cout << endl;
}


// MAIN FUNCTION
int main()
{
    cout << "       NORMAL QUEUE "<< endl;

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();
    dequeue();

    display();

    
    cout << "        CIRCULAR QUEUE " << endl;

    insert_rear(10);
    insert_rear(20);
    insert_rear(30);
    insert_rear(40);
    insert_rear(50);

    displayCircular();

    delete_front();
    delete_front();

    displayCircular();

    insert_rear(60);
    insert_rear(70);

    displayCircular();

    return 0;
}