#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H

#include <string>
#include <vector>
#include "AccessPoint.h"
using namespace std;

class CampusNetwork {
private:
    string name;                       // nom du campus
    static int MAX_ACCESSPOINTS;       // capacité max
    vector<AccessPoint*> accessPoints; 

   
    int findPosition(const string& id, bool& found);

public:
    CampusNetwork(string n);
    ~CampusNetwork();

    void ListAccessPoints();
    bool addAccessPoint(AccessPoint* ap);
    AccessPoint* searchAccessPointById(const string& id);      // O(log n)
    bool removeAccessPointById(const string& id);
    double averageThroughputByType(const string& type);
    string predictAccessPointWithKNN(AccessPoint* unknown, int k);
};

#endif