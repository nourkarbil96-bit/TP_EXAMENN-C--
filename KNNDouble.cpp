#include "KNNDouble.h"
#include <cmath>
using namespace std;

KNNDouble::KNNDouble() : KNN() {}

KNNDouble::KNNDouble(int k) : KNN(k) {}

double KNNDouble::SimilarityMeasure(AccessPoint* a, AccessPoint* b) {
    double dThroughput = a->getMaxThroughputMbps() - b->getMaxThroughputMbps();
    double dRadius = a->getCoverageRadiusM() - b->getCoverageRadiusM();
    return sqrt(dThroughput * dThroughput + dRadius * dRadius);
}