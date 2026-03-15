#include "Student.h"
#include <iostream>
#include <iomanip>
#include <sstream>
using namespace std;

Student :: Student() : Human(){}
Student::Student(const string &surname, const string &name, const string &patronymic, const vector<int> &scores)
    : Human(surname, name, patronymic), scores(scores){}
Student::~Student(){}

void Student::addScore(int score) {
    scores.push_back(score);
}
double Student::getAverageScore() const {
    if (scores.empty()) return 0.0;
    double sum = 0;
    for (int s : scores) sum += s;
    return sum / scores.size();
}
string Student::getShortStudentInfo() const {
    ostringstream oss;      //Поток
    oss << getSurnameAndInitials() << ": " << fixed << setprecision(2) << getAverageScore(); // Вывод строкового потока с числом с точностью до 2 знаков после запятой
    return oss.str();
}
string Student::getFullStudentInfo() const {
    ostringstream oss;
    oss << getFullName() << ": ";
    for (int i = 0; i<scores.size(); i++) {
        if (i > 0) oss << " ";
        oss << scores[i];
    }
    oss << " - " << fixed << setprecision(2) << getAverageScore();
    return oss.str();
}
const vector<int>& Student::getScores() const {
    return scores;
}