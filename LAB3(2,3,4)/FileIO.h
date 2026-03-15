#ifndef LAB3_2_3_4__FILEIO_H
#define LAB3_2_3_4__FILEIO_H
#include "Student.h"
#include "Teacher.h"
#include <vector>
#include <string>
using namespace std;

void saveStudentsToFile(const vector<Student> &students, const string &fileName);
void loadStudentsFromFile(vector<Student>& students,const string &fileName);

void saveTeachersToFile(const vector<Teacher> &teachers, const string &fileName);
void loadTeachersFromFile( vector<Teacher> &teachers, const string &fileName);


#endif //LAB3_2_3_4__FILEIO_H