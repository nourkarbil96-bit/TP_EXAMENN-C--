#ifndef KNN_H
#define KNN_H

#include <vector>
#include "AccessPoint.h"
using namespace std;

class KNN {
protected:
    int k;

public:
    KNN();
    KNN(int k);
    virtual ~KNN() {}

    int getK() const;

    
    vector<int> findNearestNeighbours(vector<AccessPoint*>& trainData, AccessPoint* target);

    
    virtual double SimilarityMeasure(AccessPoint* a, AccessPoint* b) = 0;
};

#endif