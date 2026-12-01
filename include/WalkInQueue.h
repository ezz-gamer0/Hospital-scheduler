#ifndef WALKINQUEUE_H
#define WALKINQUEUE_H

class WalkInQueue {
private:
  
struct Node {
        int patientId;
        Node* next;
    };

    Node* front;
    Node* rear;

public:
    WalkInQueue();
    ~WalkInQueue();

    void enqueue(int patientId);
    bool dequeue(int& outPatientId);
    bool peek(int& outPatientId) const;
    bool isEmpty() const;
};

#endif