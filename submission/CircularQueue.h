#ifndef CIRCULARQUEUE_H
#define CIRCULARQUEUE_H
#include <iostream>
using namespace std;
#include "Patient.h"

class CircularQueue
{
public:
	CircularQueue();

	bool isEmpty();

	bool isFull();

	void enqueue(Patient value);
	void dequeue();
	Patient dequeAndGet();
	void dequeueById(int id);
	void display();

private:
	Patient arr[20];
	int front, rear, count;
};

#endif