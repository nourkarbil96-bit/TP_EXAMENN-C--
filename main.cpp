#include <iostream>
#include "IndoorAccessPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include "CampusNetwork.h"
using namespace std;

int main() {
    CampusNetwork net("Campus Mulhouse");

    // Ajout (ids dans le désordre)
    net.addAccessPoint(new OutdoorAccessPoint("AP2", "B", "Cour", 2021, 600, 100, false, 10));
    net.addAccessPoint(new IndoorAccessPoint("AP1", "A", "Bat A", 2020, 300, 20, false, 5));
    net.addAccessPoint(new HighDensityAccessPoint("AP3", "C", "Amphi", 2022, 1200, 30, true, 200));
    net.addAccessPoint(new IndoorAccessPoint("AP1", "A", "Bat A", 2020, 300, 20, false, 5)); // doublon

    // Liste (triée)
    net.ListAccessPoints();

    // Recherche
    AccessPoint* ap = net.searchAccessPointById("AP3");
    if (ap != NULL) ap->connect();   // AP3 est hors service

    // Moyenne par type
    cout << net.averageThroughputByType("IndoorAccessPoint") << endl;

    // Prédiction KNN
    AccessPoint* inconnu = new AccessPoint("X", "?", "?", 2024, 310, 22, false);
    cout << net.predictAccessPointWithKNN(inconnu, 1) << endl;
    delete inconnu;

    // Suppression
    net.removeAccessPointById("AP2");
    net.ListAccessPoints();

    return 0;
}