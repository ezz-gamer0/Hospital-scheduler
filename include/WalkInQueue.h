#ifndef WALKINQUEUE_H
#define WALKINQUEUE_H

class WalkInQueue {
private:
    // member 3: linked-list Node, front, and rear pointers

public:
    WalkInQueue();
    ~WalkInQueue();

    void enqueue(int patientId);
    bool dequeue(int& outPatientId);
    bool peek(int& outPatientId) const;
    bool isEmpty() const;
};

#endif