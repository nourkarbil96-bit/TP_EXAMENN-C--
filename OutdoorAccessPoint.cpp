#include "OutdoorAccessPoint.h"
#include <iostream>
using namespace std;

OutdoorAccessPoint::OutdoorAccessPoint() : AccessPoint() {
    mastHeightM = 0;
}

OutdoorAccessPoint::OutdoorAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int height)
    : AccessPoint(id, m, b, y, t, r, off) {
    mastHeightM = height;
}

string OutdoorAccessPoint::getType() {
    return "OutdoorAccessPoint";
}

void OutdoorAccessPoint::printInfo() {
    AccessPoint::printInfo();
    cout << "Mast height: " << mastHeightM << " m" << endl;
}