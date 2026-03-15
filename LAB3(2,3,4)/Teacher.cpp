#include "Teacher.h"
#include <sstream>
#include <iostream>
using namespace std;

Teacher::Teacher() : Human(), position(Position::Unknown) {}
Teacher::Teacher (const string& surname, const string& name, const string& patronymic, Position position, const vector<string>& subjects)
    : Human(surname, name, patronymic), position(position), subjects(subjects) {}
Teacher::~Teacher(){}
void Teacher::addSubjects(const string& subject) {
    subjects.push_back(subject);
}
string Teacher::getPositionString() const {
    switch (position) {
        case Position::Assistant: return "Ассистент";
        case Position::SeniorLecturer: return "Старший преподователь";
        case Position::Docent: return "Доцент";
        case Position::Professor: return "Профессор";
            default: return "Неизвестно";
    }
}
string Teacher::getShortTeacherInfo() const {
    ostringstream oss;
    oss << getSurnameAndInitials() << " " << getPositionString() << ": " << subjects.size();
    return oss.str();
}
string Teacher::getFullTeacherInfo() const {
    ostringstream oss;
    oss << getFullName() << " " << getPositionString() << ": " << subjects.size();
    return oss.str();
}
Position Teacher::getPosition() const {return position;}
const vector<string>& Teacher::getSubjects() const {return subjects;}