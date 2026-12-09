#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H

#include <string>
#include "AccessPoint.h"
using namespace std;

class IndoorAccessPoint : public AccessPoint {
private:
    int roomCount;

public:
    IndoorAccessPoint();
    IndoorAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int rooms);

    int getRoomCount() { return roomCount; }
    void setRoomCount(int v) { roomCount = v; }

    string getType();
    void printInfo();
};

#endif