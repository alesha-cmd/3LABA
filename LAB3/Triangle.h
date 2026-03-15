#ifndef LAB3_TRIANGLE_H
#define LAB3_TRIANGLE_H
#include <string>

#include "Figures.h"
using namespace std;

class Triangle : public Figure {
    double *footing, *height;
public:
    Triangle(double footing, double height) {
        this ->footing = new double(footing);
        this -> height = new double(height);
    }
    ~Triangle() override {
        delete this -> footing;
        delete this -> height;
    }
    double calc_area() override {
        return *footing * *height;
    }
    string to_string() override;
};

#endif //LAB3_TRIANGLE_H