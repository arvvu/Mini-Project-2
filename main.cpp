#include <iostream>
#include "queue.h"
using namespace std;

//


int main() {
    int choice = 0;
    while (choice != 6) {
        cout << "Make a selection:" << endl;
        cout << "(1) Enqueue" << endl;
        cout << "(2) Dequeue" << endl;
        cout << "(3) Peek" << endl;
        cout << "(4) Size" << endl;
        cout << "(5) Print Queue" << endl;
        cout << "(6) Exit" << endl;
        cout << "Select >";
        cin >> choice;
        switch(choice) {
            case 1: {
                string input;
                if (isFull() == true) {
                    cout << "The queue is full. Try again after emptying it." << endl;
                }
                else {
                    cout << "Enter the element to add: ";
                    cin >> input;
                    enqueue(input);
                    cout << "'" << input << "' was added to the queue." << endl;
                }
                break;
            }
            case 2: {
                string out;
                if (isEmpty() == true) {
                    cout << "There are no elements to dequeue, as the queue is empty." << endl;
                }
                else {
                    out = dequeue();
                    cout << "Dequeued element '" << out << "'." << endl;
                }
                break;
            }
            case 3: {
                string front;
                if (isEmpty() == true) {
                    cout << "The queue is empty." << endl;
                }
                else {
                    peek();
                }
                break;
            }
            case 4: {
                cout << "There are currently " << size() << " elements in the queue." << endl;
                break;
            }
            case 5: {
                if (isEmpty() == true) {
                    cout << "Queue is empty." << endl;
                }
                else {
                    printQueue();
                }
                break;
            }
            case 6: {
                break;
            }
            default: {
                cout << "Invalid selection! Please try again." << endl;
            }
        }
        cout << endl;
    }
    cout << "Exiting program...";
}