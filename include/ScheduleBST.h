#ifndef SCHEDULEBST_H
#define SCHEDULEBST_H

#include "models.h"

class ScheduleBST {
private:
    // Member 2: implement BSTNode and root pointer here

public:
    ScheduleBST();
    ~ScheduleBST();

    bool bookAppointment(const Appointment& a); // returns false on double-booking
    bool cancelAppointment(int appointmentId);
    Appointment* searchAppointment(int appointmentId);
    int suggestNextSlot(int doctorId, int date, int desiredTime);
    void printDoctorSchedule(int doctorId);     // in-order traversal
};

#endif