#include "FlyingBird.h"
#include <iostream>
using namespace std;

string FlyingBird::fly(){
    return " Летает ";
}
void FlyingBird::demonstrate() {
    cout << "\n Демонстрация класса FlyingBird " << endl;
    FlyingBird fb;
    cout << "FlyingBird: " << fb.breathe() << fb.eat()
         << fb.lay_eggs() << fb.fly() << endl;
}

void FlyingBird::demonstrateEarlyBinding() {
    cout << "\n Раннее связывание (FlyingBird) " << endl;

    FlyingBird fb;
    cout << "FlyingBird: " << fb.breathe() << fb.eat()
         << fb.lay_eggs() << fb.fly() << endl;
}

void FlyingBird::demonstrateLateBinding() {
    cout << "\n Позднее связывание (FlyingBird) " << endl;

    Animal* ptr = new FlyingBird();

    cout << "FlyingBird as Animal: " << ptr->breathe() << ptr->eat() << endl;

    FlyingBird* fbPtr = dynamic_cast<FlyingBird*>(ptr);
    if (fbPtr) {
        cout << "FlyingBird (после приведения): " << fbPtr->breathe()
             << fbPtr->eat() << fbPtr->lay_eggs() << fbPtr->fly() << endl;
    }

    delete ptr;
}