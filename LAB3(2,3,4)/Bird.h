#ifndef LAB3_2_3_4__BIRD_H
#define LAB3_2_3_4__BIRD_H

#include <string>
#include "Animal.h"
using namespace std;
class Bird : public Animal {
public:
    string lay_eggs();
    ~Bird() = default;
    static void demonstrate();
    static void demonstrateEarlyBinding();
    static void demonstrateLateBinding();
};


#endif //LAB3_2_3_4__BIRD_H