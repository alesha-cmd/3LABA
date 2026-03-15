#include <iostream>
#include "FlyingBird.h"
#include "Animal.h"
#include "Bird.h"
#include "Fish.h"
#include <vector>
#include <algorithm>
#include "Student.h"
#include "Teacher.h"
#include "FileIO.h"
#include "Demo.h"
using namespace std;
int main() {
    int num;
    cout << " Номер задания " << endl;
    cin >> num;
    if (num == 2) {
        Fish::demonstrate();
        Bird::demonstrate();
        FlyingBird::demonstrate();

        cout << "\n Демонстрация связывания для разных классов " << endl;

        Fish::demonstrateEarlyBinding();
        Fish::demonstrateLateBinding();

        Bird::demonstrateEarlyBinding();
        Bird::demonstrateLateBinding();

        FlyingBird::demonstrateEarlyBinding();
        FlyingBird::demonstrateLateBinding();
    }
    if (num == 3) {
        vector<Student> students = {
            Student("Иванов", "Иван", "Иванович", {5, 4, 5, 4}),
            Student("Петров", "Петр", "Петрович", {2, 3, 2}),
            Student("Сидоров", "Сидор", "Сидорович", {5, 5, 5, 5, 5}),
            Student("Кузнецов", "Алексей", "Михайлович", {3, 3, 4, 4}),
            Student("Смирнов", "Дмитрий", "Андреевич", {4, 4, 4}),
            Student("Васильев", "Александр", "Игоревич", {2, 2, 3}),
            Student("Михайлов", "Михаил", "Михайлович", {5, 5, 4}),
            Student("Федоров", "Федор", "Федорович", {3, 3, 3}),
            Student("Алексеев", "Алексей", "Алексеевич", {5, 5}),
            Student("Николаев", "Николай", "Николаевич", {4, 4, 4, 4})
        };
        vector<Teacher> teachers = {
            Teacher("Иванова", "Мария", "Ивановна", Position::Docent, {"Математика", "Физика"}),
            Teacher("Петров", "Андрей", "Петрович", Position::Professor, {"Информатика", "ОС", "Языки программирования"}),
            Teacher("Сидорова", "Елена", "Сидоровна", Position::Assistant, {"Информатика"}),
            Teacher("Кузнецов", "Игорь", "Васильевич", Position::SeniorLecturer, {"История"}),
            Teacher("Смирнов", "Антон", "Павлович", Position::Docent, {"Философия"}),
            Teacher("Васильев", "Олег", "Сергеевич", Position::Professor, {"Базы данных", "СУБД"}),
            Teacher("Михайлова", "Татьяна", "Викторовна", Position::Docent, {"Информатика", "Программирование"}),
            Teacher("Алексеев", "Илья", "Андреевич", Position::Assistant, {"Физкультура"}),
            Teacher("Николаева", "Светлана", "Юрьевна", Position::Professor, {"Иностранный язык"}),
            Teacher("Федоров", "Роман", "Олегович", Position::Docent, {"Информатика", "Алгоритмы"})
        };
        saveStudentsToFile(students, "students.txt");
        saveTeachersToFile(teachers, "teachers.txt");
        vector<Student> loadedStudents;
        vector<Teacher> loadedTeachers;
        loadStudentsFromFile(loadedStudents, "students.txt");
        loadTeachersFromFile(loadedTeachers, "teachers.txt");

        cout << " Загруженные студенты \n";
        for (const auto& s : loadedStudents) {
            cout << s.getFullStudentInfo() << "\n";
        }

        cout << "\n Загруженные преподаватели \n";
        for (const auto& t : loadedTeachers) {
            cout << t.getFullTeacherInfo() << "\n";
        }
        // Задание 1: студенты со средним баллом > 4
        cout << "\n1) Студенты со средним баллом > 4:\n";
        for (const auto& s : students) {
            if (s.getAverageScore() > 4.0) {
                cout << s.getShortStudentInfo() << "\n";
            }
        }
        // Задание 2: студенты со средним баллом < 3
        cout << "\n2) Студенты со средним баллом < 3:\n";
        for (const auto& s : students) {
            if (s.getAverageScore() < 3.0) {
                cout << s.getShortStudentInfo() << "\n";
            }
        }
        // Задание 3: студент с максимальным количеством оценок
        auto maxScoresStudent = max_element(students.begin(), students.end(),
            [](const Student& a, const Student& b) {
                return a.getScores().size() < b.getScores().size();
            });
        cout << "\n3) Полная информация о студенте с наибольшим количеством оценок:\n";
        if (maxScoresStudent != students.end()) {
            cout << maxScoresStudent->getFullStudentInfo() << "\n";
        }
        // Задание 4: краткая информация о всех доцентах
        cout << "\n4) Краткая информация о доцентах:\n";
        for (const auto& t : teachers) {
            if (t.getPosition() == Position::Docent) {
                cout << t.getShortTeacherInfo() << "\n";
            }
        }
        // Задание 5: профессор с наибольшим количеством предметов
        auto maxSubjectsTeacher = max_element(teachers.begin(), teachers.end(),
            [](const Teacher& a, const Teacher& b) {
                if (a.getPosition() != Position::Professor) return true;
                if (b.getPosition() != Position::Professor) return false;
                return a.getSubjects().size() < b.getSubjects().size();
            });
        cout << "\n5) Полная информация о профессоре с наибольшим количеством предметов:\n";
        if (maxSubjectsTeacher != teachers.end() && maxSubjectsTeacher->getPosition() == Position::Professor) {
            cout << maxSubjectsTeacher->getFullTeacherInfo() << "\n";
        }
        // Задание 6: полная информация о преподавателях, ведущих информатику
        cout << "\n6) Преподаватели, ведущие информатику:\n";
        for (const auto& t : teachers) {
            const auto& subs = t.getSubjects();
            if (find(subs.begin(), subs.end(), "Информатика") != subs.end()) {
                cout << t.getFullTeacherInfo() << "\n";
            }
        }
    }
    if (num == 4) {
        EarlyBindig();
        LateBindig();
    }
    return 0;

}