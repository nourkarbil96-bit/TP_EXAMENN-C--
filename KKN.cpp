#include "KNN.h"
#include <algorithm>
using namespace std;

KNN::KNN() {
    k = 1;
}

KNN::KNN(int k) {
    this->k = k;
}

int KNN::getK() const {
    return k;
}

vector<int> KNN::findNearestNeighbours(vector<AccessPoint*>& trainData, AccessPoint* target) {
    int n = trainData.size();

   
    vector<pair<double, int> > distances;
    for (int i = 0; i < n; i++) {
        double d = SimilarityMeasure(target, trainData[i]);
        distances.push_back(make_pair(d, i));
    }


    sort(distances.begin(), distances.end());

    vector<int> result;
    for (int i = 0; i < k && i < n; i++) {
        result.push_back(distances[i].second);
    }
    return result;
}