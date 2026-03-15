#include "Human.h"
#include <iostream>
using namespace std;

Human::Human() : surname("Неизвестно"), name("Неизвестно"), patronymic("Неизвестно"){}
Human::Human(const string &surname, const string &name, const string &patronymic)
    : surname(surname), name(name), patronymic(patronymic){}
Human::~Human(){}

string Human::getSurname() const{return surname;}
string Human::getName() const{return name;}
string Human::getPatronymic() const{return patronymic;}

string Human::getFullName() const {
    return surname + " " + name + " " + patronymic;
}

string Human::getSurnameAndInitials() const {
    return surname + " " + name.substr(0, 1) + "." + patronymic.substr(0, 1) + ".";
}