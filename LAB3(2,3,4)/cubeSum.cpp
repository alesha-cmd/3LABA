#include "cubeSum.h"

using namespace std;

CubeSummator :: ~CubeSummator(){}
int CubeSummator :: transform(int i) const {
    return i * i * i ;
}