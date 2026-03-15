#include "Bird.h"
#include <iostream>
using namespace std;

string Bird :: lay_eggs(){
    return " Откладывает яйца ";
}
void Bird::demonstrate() {
    cout << "\n Демонстрация класса Bird " << endl;
    Bird bird;
    cout << "Bird: " << bird.breathe() << bird.eat() << bird.lay_eggs() << endl;
}

void Bird::demonstrateEarlyBinding() {
    cout << "\n Раннее связывание (Bird) " << endl;

    Bird bird;
    cout << "Bird: " << bird.breathe() << bird.eat() << bird.lay_eggs() << endl;
}

void Bird::demonstrateLateBinding() {
    cout << "\n Позднее связывание (Bird) " << endl;

    Animal* ptr = new Bird();

    cout << "Bird as Animal: " << ptr->breathe() << ptr->eat() << endl;

    Bird* birdPtr = dynamic_cast<Bird*>(ptr);
    if (birdPtr) {
        cout << "Bird (после приведения): " << birdPtr->breathe()
             << birdPtr->eat() << birdPtr->lay_eggs() << endl;
    }

    delete ptr;
}