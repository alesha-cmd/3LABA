#ifndef LAB3_2_3_4__STUDENT_H
#define LAB3_2_3_4__STUDENT_H
#include "Human.h"
#include <vector>
using namespace std;

class Student : public Human {
    vector<int> scores;
public:
    Student();
    Student(const string& surname, const string& name, const string& patronymic, const vector<int>& scores);
    ~Student();
    void addScore(int score);
    double getAverageScore() const;
    string getShortStudentInfo() const;
    string getFullStudentInfo() const;
    const vector<int>& getScores() const;
};
#endif //LAB3_2_3_4__STUDENT_H