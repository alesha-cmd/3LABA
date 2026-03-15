#ifndef LAB3_2_3_4__SQRTSUM_H
#define LAB3_2_3_4__SQRTSUM_H
#include "Sum.h"
class SqrtSummator : public Summator {
    public:
    ~SqrtSummator() override;
    int transform(int i) const override;
};
#endif //LAB3_2_3_4__SQRTSUM_H