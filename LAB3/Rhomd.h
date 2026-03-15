#ifndef LAB3_RHOMD_H
#define LAB3_RHOMD_H
#include "Figures.h"
#include <string>
using namespace std;
class Rhomd : public Figure {
    double *d1, *d2;
public:
    Rhomd(double d1,double d2) {
        this -> d1 = new double(d1);
        this -> d2 = new double(d2);
    };
    ~Rhomd()override {
        delete this -> d1;
        delete this -> d2;
    }
    double calc_area() override {
        return (*d1 * *d2)/2;
    }
    string to_string() override;
};

#endif //LAB3_RHOMD_H