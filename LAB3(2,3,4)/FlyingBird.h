#ifndef LAB3_2_3_4__FLYINGBIRD_H
#define LAB3_2_3_4__FLYINGBIRD_H

#include <string>
#include "Bird.h"
using namespace std;
class FlyingBird : public Bird {
public:
    string fly();
    ~FlyingBird() = default;
    static void demonstrate();
    static void demonstrateEarlyBinding();
    static void demonstrateLateBinding();
};


#endif //LAB3_2_3_4__FLYINGBIRD_H