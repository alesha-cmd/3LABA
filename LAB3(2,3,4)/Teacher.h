#ifndef LAB3_2_3_4__TEACHER_H
#define LAB3_2_3_4__TEACHER_H
#include "Human.h"
#include <vector>
#include <string>
using namespace std;
enum class Position {
    Unknown,
    Assistant,
    SeniorLecturer,
    Docent,
    Professor
};
class Teacher : public Human {
    Position position;
    vector<string> subjects;
    public:
    Teacher();
    Teacher(const string& surname, const string& name, const string& patronymic, Position position, const vector<string>& subjects);
    ~Teacher();
    void addSubjects(const string& subjects);
    string getPositionString() const;
    string getShortTeacherInfo() const;
    string getFullTeacherInfo() const;
    Position getPosition() const;
    const vector<string>& getSubjects() const;
};
#endif //LAB3_2_3_4__TEACHER_H