#ifndef EMERGENCYHEAP_H
#define EMERGENCYHEAP_H

#include "models.h"

class EmergencyHeap {
private:
    // member 3: raw dynamic array, capacity, size, and heapify helpers

public:
    EmergencyHeap(int initialCapacity = 16);
    ~EmergencyHeap();

    void insert(const EmergencyCase& c);
    bool extractMin(EmergencyCase& outCase);
    bool peekMin(EmergencyCase& outCase) const;
    bool isEmpty() const;
};

#endif