#ifndef LAB3_2_3_4__CUBESUM_H
#define LAB3_2_3_4__CUBESUM_H
#include "Sum.h"
class CubeSummator : public Summator {
    public:
    ~CubeSummator();
    int transform(int i) const override;
};

#endif //LAB3_2_3_4__CUBESUM_H