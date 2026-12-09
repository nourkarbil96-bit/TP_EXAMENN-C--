#include "HighDensityAccessPoint.h"
#include <iostream>
using namespace std;

HighDensityAccessPoint::HighDensityAccessPoint() : AccessPoint() {
    maxClients = 0;
}

HighDensityAccessPoint::HighDensityAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int clients)
    : AccessPoint(id, m, b, y, t, r, off) {
    maxClients = clients;
}

string HighDensityAccessPoint::getType() {
    return "HighDensityAccessPoint";
}

void HighDensityAccessPoint::printInfo() {
    AccessPoint::printInfo();
    cout << "Max clients: " << maxClients << endl;
}