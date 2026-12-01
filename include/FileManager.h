#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <string>
#include "HashTable.h"
#include "ScheduleBST.h"

class FileManager {
public:
    bool loadPatients(const std::string& filename, HashTable& db);
    bool savePatients(const std::string& filename, const HashTable& db);

    bool loadDoctors(const std::string& filename, HashTable& db);
    bool saveDoctors(const std::string& filename, const HashTable& db);

    bool loadAppointments(const std::string& filename, ScheduleBST& schedule);
    bool saveAppointments(const std::string& filename, const ScheduleBST& schedule);
};

#endif