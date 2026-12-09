#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H

#include <string>
#include "AccessPoint.h"
using namespace std;

class HighDensityAccessPoint : public AccessPoint {
private:
    int maxClients;  

public:
    HighDensityAccessPoint();
    HighDensityAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int clients);

    int getMaxClients() { return maxClients; }
    void setMaxClients(int v) { maxClients = v; }

    string getType();
    void printInfo();
};

#endif