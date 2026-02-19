
#include "queue.h"
//


int CAP = 6;
string myqueue[6] = {"", "", "", "", "", ""};
int length = 0;
string enter;


void enqueue(string item) {
    myqueue[length] = item;
    length += 1;
}


string dequeue() {
    string output = myqueue[0];
    myqueue[0] = "";
    for (int i = 1; i < length; i++) {
        myqueue[i-1] = myqueue[i];
        myqueue[i] = "";
    }
    length -= 1;
    return output;
}


string peek() {
    cout << "'" << myqueue[0] << "' is currently at the front of the queue.";
    return myqueue[0];
}


bool isEmpty() {
    bool output2 = true;
    for (int j = 0; j < CAP; j++) {
        if (myqueue[j] == "") {
            continue;
        }
        else {
            output2 = false;
            break;
        }
    }
    return output2;
}


bool isFull() {
    if (length == CAP) {
        return true;
    }
    else {
        return false;
    }
}


int size() {
    return length;
}


void clear() {
    for (int k = 0; k < CAP; k++) {
        myqueue[k] = "";
    }
}

void printQueue() {
    for (int l = 0; l < length; l++) {
        cout << myqueue[l] << " ";
        cout << endl;
    }
}