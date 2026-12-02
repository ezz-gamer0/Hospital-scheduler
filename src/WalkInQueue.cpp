#include "WalkInQueue.h"

WalkInQueue::WalkInQueue() :
 front(nullptr), rear(nullptr) {}


 bool WalkInQueue::isEmpty() const {
     return front == nullptr;
 }

void WalkInQueue::enqueue(int patientId) {
    Node* newNode = new Node{patientId, nullptr};
    if (isEmpty()) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

bool WalkInQueue::dequeue(int& outPatientId) {
    if (isEmpty()) {
        return false;
    }
    Node* temp = front;
    outPatientId = front->patientId;
    front = front->next;
    delete temp;
    if (front == nullptr) {
        rear = nullptr;
    }
    return true;
}

bool WalkInQueue::peek(int& outPatientId) const {
    if (isEmpty()) {
        return false;
    }
    outPatientId = front->patientId;
    return true;
}

WalkInQueue::~WalkInQueue() {
    while (!isEmpty()) {
        int tempId;
        dequeue(tempId);
    }
}
