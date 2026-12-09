#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include "KNN.h"

class KNNDouble : public KNN {
public:
    KNNDouble();
    KNNDouble(int k);

   
    double SimilarityMeasure(AccessPoint* a, AccessPoint* b);
};

#endif