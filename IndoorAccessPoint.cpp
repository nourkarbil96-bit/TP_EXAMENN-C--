#include "IndoorAccessPoint.h"
#include <iostream>
using namespace std;

IndoorAccessPoint::IndoorAccessPoint() : AccessPoint() {
    roomCount = 0;
}

IndoorAccessPoint::IndoorAccessPoint(string id, string m, string b, int y, double t, double r, bool off, int rooms)
    : AccessPoint(id, m, b, y, t, r, off) {
    roomCount = rooms;
}


string IndoorAccessPoint::getType() {
    return "IndoorAccessPoint";
}


void IndoorAccessPoint::printInfo() {
    AccessPoint::printInfo();   // affiche les infos de la classe mère
    cout << "Room count: " << roomCount << endl;
}