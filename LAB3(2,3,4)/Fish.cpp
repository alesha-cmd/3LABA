#include "Fish.h"
#include <iostream>
using namespace std;

string Fish::swim() {
    return " Плавает ";
}
void Fish::demonstrate() {
    cout << "\n Демонстрация класса Fish " << endl;
    Fish fish;
    cout << "Fish: " << fish.breathe() << fish.eat() << fish.swim() << endl;
}
void Fish::demonstrateEarlyBinding() {
    cout << "\n Раннее связывание (Fish) " << endl;

    Fish fish;
    cout << "Fish: " << fish.breathe() << fish.eat() << fish.swim() << endl;
}

void Fish::demonstrateLateBinding() {
    cout << "\n Позднее связывание (Fish) " << endl;

    Animal* ptr = new Fish();  // Один объект

    cout << "Fish as Animal: " << ptr->breathe() << ptr->eat() << endl;

    Fish* fishPtr = dynamic_cast<Fish*>(ptr);
    if (fishPtr) {
        cout << "Fish (после приведения): " << fishPtr->breathe()
             << fishPtr->eat() << fishPtr->swim() << endl;
    }

    delete ptr;
}