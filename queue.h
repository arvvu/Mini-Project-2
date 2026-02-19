#include <iostream>
using namespace std;
//

void enqueue(string item);
//adds an element to the end of a queue

string dequeue();
//returns and removes the element at the front of the queue

string peek();
//returns the element at the front of the queue without removing it

bool isEmpty();
//checks if the queue is empty

bool isFull();
//checks if the queue is full

int size();
//returns the number of elements in the queue

void clear();
//completely clears the queue

void printQueue();
//prints the contents of the queue