#ifndef HOSPITALSYSTEM_H
#define HOSPITALSYSTEM_H

#include "models.h"
#include "HashTable.h"
#include "ScheduleBST.h"
#include "EmergencyHeap.h"
#include "WalkInQueue.h"
#include "UndoStack.h"
#include "FileManager.h"

class HospitalSystem {
private:
    HashTable records;
    ScheduleBST schedule;
    EmergencyHeap emergencyQueue;
    WalkInQueue walkIns;
    UndoStack history;
    FileManager fileManager;

    int nextAppointmentId = 1;
    int nextArrivalOrder = 1;

public:
    HospitalSystem();
    ~HospitalSystem();

    void loadAllData();
    void saveAllData();

    bool registerPatient(const Patient& p);
    bool registerDoctor(const Doctor& d);
    bool bookAppointment(int patientId, int doctorId, int date, int timeSlot);
    bool cancelAppointment(int appointmentId);
    void addEmergencyCase(int patientId, int severity, const std::string& complaint);
    void addWalkIn(int patientId);
    void callNextPatient(); // EmergencyHeap first; if empty, WalkInQueue
    bool undoLastAction();
};

#endif

//member 4 task