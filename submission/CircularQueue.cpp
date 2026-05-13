#include <iostream>
using namespace std;
#include "Patient.h"
#include "CircularQueue.h"

#define MAX 10

CircularQueue::CircularQueue() {
    front = 0;
    rear = -1;
    count = 0;
}


bool CircularQueue::isEmpty() {
    return (count == 0);
}

bool CircularQueue::isFull() {
    return (count == MAX);
}

void CircularQueue::enqueue(Patient value) {
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }
    rear = (rear + 1) % MAX;
    arr[rear] = value;
    count++;
}

void CircularQueue::dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    front = (front + 1) % MAX; 
    count--;
}

void CircularQueue::dequeueById(int id) {

    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    while (id != rear) {
        int next = (id+ 1) % MAX;
        arr[id] = arr[next];
        id = next;
    }

    rear = (rear - 1 + MAX) % MAX;
    count--;

    cout << "Patient removed!" << endl;
}

Patient CircularQueue::dequeAndGet() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
    }

    Patient removed = arr[front];

    front = (front + 1) % MAX;
    count--;

    return removed;
}




void CircularQueue::display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Patient List: " << endl;
    for (int i = 0; i < count; i++) {
        int index = (front + i) % MAX;
        cout << "Patient ID: " << arr[index].getId() << endl;
        cout << "Name: " << arr[index].getFullName() << endl;
        cout << "Age: " << arr[index].getAge() << endl;
        cout << "Illness: " << arr[index].getIllness() << endl;
        cout << "Priority: " << arr[index].getPriority() << endl;
        cout << "*********************************" << endl;
    }
    cout << endl;
}