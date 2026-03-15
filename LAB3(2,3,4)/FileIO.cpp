#include "FileIO.h"
#include <fstream>
#include <sstream>
#include <iostream>
using namespace std;

void saveStudentsToFile(const vector<Student> &students, const string &fileName) {
    ofstream file(fileName);
    for (const auto s : students) {
        file << s.getSurname() << "\n" << s.getName() << "\n" << s.getPatronymic() << "\n";
        const auto scores = s.getScores();
        file << scores.size() << "\n";
        for (int sc : scores) file << sc << " ";
        file << "\n";
    }
}

void loadStudentsFromFile(vector<Student> &students, const string &fileName) {
    ifstream file(fileName);
    string surname, name, patronymic;
    int scorCount;
    while (file >> surname >> name >> patronymic >> scorCount) {
        vector<int> scores;
        for (int i = 0; i < scorCount; i++) {
            int sc;
            file >> sc;
            scores.push_back(sc);
        }
        students.emplace_back(surname, name, patronymic, scores);
    }
}
void saveTeachersToFile(const std::vector<Teacher>& teachers, const std::string& fileName) {
    std::ofstream file(fileName);
    for (const auto& t : teachers) {
        file << t.getSurname() << "\n" << t.getName() << "\n" << t.getPatronymic() << "\n";
        file << static_cast<int>(t.getPosition()) << "\n";
        const auto& subjects = t.getSubjects();
        file << subjects.size() << "\n";
        for (const auto& subj : subjects) file << subj << "\n";
    }
}
void loadTeachersFromFile(vector<Teacher> &teachers, const string &fileName) {
    ifstream file(fileName);
    string surname, name, patronymic;
    int posInt, subjCount;
    while (file >> surname >> name >> patronymic >> posInt >> subjCount) {
        vector<string> subjects;
        file.ignore();
        for (int i = 0; i < subjCount; i++) {
            string subj;
            getline(file, subj);
            subjects.push_back(subj);
        }
        teachers.emplace_back(surname, name, patronymic, static_cast<Position>(posInt), subjects);
    }
}
