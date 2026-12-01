#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "models.h"

class HashTable {
private:
    // Member 1: implement bucket array & singly linked list nodes here

public:
    HashTable(int size = 101);
    ~HashTable();

    bool insertPatient(const Patient& p);
    Patient* searchPatient(int id);
    bool removePatient(int id);

    bool insertDoctor(const Doctor& d);
    Doctor* searchDoctor(int id);
    bool removeDoctor(int id);
};

#endif