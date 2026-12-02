#include <iostream>
#include "WalkInQueue.h"
#include "UndoStack.h"
using namespace std;
 int main() {
    WalkInQueue queue;
    UndoStack undoStack;

    // Test enqueue
    queue.enqueue(1);
    queue.enqueue(2);
    queue.enqueue(3);

    // Test peek
    int patientId;
    if (queue.peek(patientId)) {
        cout << "Peeked patient ID: " << patientId << endl; // Should print 1
    }

    // Test dequeue
    while (!queue.isEmpty()) {
        if (queue.dequeue(patientId)) {
            cout << "Dequeued patient ID: " << patientId << endl; // Should print 1, 2, 3
        }
    }

    // Test dequeue on empty queue
    if (!queue.dequeue(patientId)) {
        cout << "Queue is empty, cannot dequeue." << endl; // Should print this message
    }
     return 0;
 }