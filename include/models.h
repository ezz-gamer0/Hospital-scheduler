#ifndef MODELS_H
#define MODELS_H

#include <string>

using namespace std;

struct Patient {
    int id; //patient ID
    string name;
    int age;
    string phone;
    string NationalID; //Used string to lower the memory cost
};

struct Doctor {
    int id;
    string name;
    string specialty;
    bool isAvailable; //check the availability of the doctor
};

struct Appointment {
    int appointmentId;
    int patientId;
    int doctorId;
    int timeSlot; // 24-hour format, e.g., 900 = 09:00, 1430 = 14:30 (easy for BST comparison)
};

// For Member 3: Emergency Min-Heap
struct EmergencyCase {
    int patientId;
    int severity;     // criticality level from 5 (least severe) to 1 (most severe)
    int arrivalOrder; // Auto-incrementing counter to break ties fairly
};

// For Member 3: Undo Stack
enum ActionType {
    BOOK_APPOINTMENT,
    CANCEL_APPOINTMENT
};

struct Action {
    ActionType type;
    Appointment appointmentData;
};

#endif