#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H

#include <string>
#include "AccessPoint.h"
using namespace std;

class OutdoorAccessPoint : public AccessPoint {
private:
    int mastHeightM;

public:
    OutdoorAccessPoint();
    OutdoorAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int height);

    int getMastHeightM() { return mastHeightM; }
    void setMastHeightM(int v) { mastHeightM = v; }

    string getType();
    void printInfo();
};

#endif 