#ifndef MODELS_H
#define MODELS_H

#include <string>
 
struct Patient {
    int id; //patient ID
    std::string name;
    int age;
    std::string phone;
    std::string nationalID; //used to preserver leading zeros in the ID
    std::string bloodType;
    std::string allergies;
};

struct Doctor {
    int id;
    std::string name;
    std::string specialty;
    bool isAvailable = true; //check the availability of the doctor
    int shiftStart; //24-hour format, e.g., 900 = 09:00, 1430 = 14:30
    int shiftEnd;   //24-hour format, e.g., 900 = 09:00, 1430 = 14:30
    std::string roomNumber;
};

enum AppointmentStatus {
    SCHEDULED = 0,
    COMPLETED = 1,
    CANCELLED = 2
};

struct Appointment {
    int appointmentId;
    int patientId;
    int doctorId;
    int date; // YYYYMMDD format, e.g., 20230915 = September 15, 2023
    int timeSlot; // 24-hour format, e.g., 900 = 09:00, 1430 = 14:30 (easy for BST comparison)
    AppointmentStatus status = SCHEDULED;
};

inline std::string statusToString(AppointmentStatus s) {
    switch (s) {
        case SCHEDULED: return "Scheduled";
        case COMPLETED: return "Completed";
        case CANCELLED: return "Cancelled";
        default:        return "Unknown";
    }
}

// For Member 3: Emergency Min-Heap
struct EmergencyCase {
    int patientId;
    int severity;     // criticality level from 5 (least severe) to 1 (most severe)
    int arrivalOrder; // Auto-incrementing counter to break ties fairly
    std::string chiefComplaint; // brief description of the emergency case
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