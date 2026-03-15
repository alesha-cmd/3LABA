#include <iostream>

#include "Figures.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Rhomd.h"
#include "Triangle.h"

using namespace std;


int main() {
    Figure* c = nullptr;

    int number;
    cin >> number;

    if (number == 1) {
        c = new Circle(3);
    }
    else if (number == 2) {
        c = new Rectangle(3, 4);
    }
    else if (number == 3) {
        c = new Triangle(4, 5);
    }
    else if (number == 4) {
        c = new Rhomd(4, 5);
    }

    cout << c->to_string() << endl;
    cout << calc_cylinder_volume(c, 5) << endl;

    return 0;
}