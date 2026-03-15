#include "Animal.h"
#include <iostream>
using namespace std;

string Animal::breathe() {
    return " Дышит ";
}
string Animal::eat() {
    return  " Ест ";
}
void Animal::demonstrateAnimal() {
    cout << "\n Демонстрация класса Animal " << endl;
    Animal animal;
    cout << animal.breathe() << endl;
    cout << animal.eat() << endl;
}
void Animal::demonstrateEarlyBinding(){}

void Animal::demonstrateLateBinding() {}
