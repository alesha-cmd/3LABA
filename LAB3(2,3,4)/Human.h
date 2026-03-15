#ifndef LAB3_2_3_4__HUMAN_H
#define LAB3_2_3_4__HUMAN_H
#include <string>
using namespace std;
class Human {
protected:
    string surname;
    string name;
    string patronymic;
public:
    Human();
    Human(const string& surname,const string& name,const string& patronymic);
    virtual ~Human();
    string getSurname() const;
    string getName() const;
    string getPatronymic() const;
    string getSurnameAndInitials() const;
    string getFullName() const;
};

#endif //LAB3_2_3_4__HUMAN_H