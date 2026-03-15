#ifndef LAB3_2_3_4__FISH_H
#define LAB3_2_3_4__FISH_H
#include <string>
#include "Animal.h"
using namespace std;
class Fish : public Animal {
    public:
    string swim();
    ~Fish() = default;
    static void demonstrate();
    static void demonstrateEarlyBinding();
    static void demonstrateLateBinding();
};

#endif //LAB3_2_3_4__FISH_H