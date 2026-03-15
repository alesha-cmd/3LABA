#ifndef LAB3_2_3_4__ANIMAL_H
#define LAB3_2_3_4__ANIMAL_H
#include <string>
using namespace std;
class Animal {
    public:
    virtual ~Animal() = default;
    virtual string breathe();
    virtual string eat();
    static void demonstrateAnimal();
    static void demonstrateEarlyBinding();
    static void demonstrateLateBinding();
};


#endif //LAB3_2_3_4__ANIMAL_H