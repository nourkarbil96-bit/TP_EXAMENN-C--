#include "CampusNetwork.h"
#include "KNNDouble.h"
#include <map>
#include <iostream>
using namespace std;

int CampusNetwork::MAX_ACCESSPOINTS = 100;

CampusNetwork::CampusNetwork(string n) {
    name = n;
}


CampusNetwork::~CampusNetwork() {
    for (int i = 0; i < accessPoints.size(); i++)
        delete accessPoints[i];
}

// Recherche dichotomique O(log n)
int CampusNetwork::findPosition(const string& id, bool& found) {
    int low = 0, high = accessPoints.size() - 1;
    found = false;
    while (low <= high) {
        int mid = (low + high) / 2;
        string midId = accessPoints[mid]->getApId();
        if (midId == id) {
            found = true;
            return mid;
        }
        if (midId < id)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return low;   
}

void CampusNetwork::ListAccessPoints() {
    cout << "Campus: " << name << endl;
    for (int i = 0; i < accessPoints.size(); i++) {
        accessPoints[i]->printInfo();
        cout << "---" << endl;
    }
}

bool CampusNetwork::addAccessPoint(AccessPoint* ap) {
    if (ap == NULL) return false;
    if (accessPoints.size() >= MAX_ACCESSPOINTS) {
        cout << "Network is full" << endl;
        return false;
    }
    bool found;
    int pos = findPosition(ap->getApId(), found);
    if (found) {
        cout << "Access point " << ap->getApId() << " already exists" << endl;
        return false;
    }
    accessPoints.insert(accessPoints.begin() + pos, ap);  
    return true;
}

AccessPoint* CampusNetwork::searchAccessPointById(const string& id) {
    bool found;
    int pos = findPosition(id, found);
    if (found) return accessPoints[pos];
    return NULL;
}

bool CampusNetwork::removeAccessPointById(const string& id) {
    bool found;
    int pos = findPosition(id, found);
    if (!found) return false;
    delete accessPoints[pos];
    accessPoints.erase(accessPoints.begin() + pos);
    return true;
}

double CampusNetwork::averageThroughputByType(const string& type) {
    double sum = 0;
    int count = 0;
    for (int i = 0; i < accessPoints.size(); i++) {
        if (accessPoints[i]->getType() == type) {
            sum += accessPoints[i]->getMaxThroughputMbps();
            count++;
        }
    }
    if (count == 0) return 0;
    return sum / count;
}  
string CampusNetwork::predictAccessPointWithKNN(AccessPoint* unknown, int k) {
    if (unknown == NULL || accessPoints.size() == 0)
        return "";

    KNNDouble knn(k);
    vector<int> neighbours = knn.findNearestNeighbours(accessPoints, unknown);

    map<string, int> votes;
    for (int i = 0; i < neighbours.size(); i++) {
        string type = accessPoints[neighbours[i]]->getType();
        votes[type]++;
    }

    string best = "";
    int bestCount = 0;
    for (int i = 0; i < neighbours.size(); i++) {
        string type = accessPoints[neighbours[i]]->getType();
        if (votes[type] > bestCount) {
            bestCount = votes[type];
            best = type;
        }
    }
    return best;
}