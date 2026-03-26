#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "Student.h"
#include <vector>

using namespace std;

class StudentManager
{
private:
    vector<Student> students;

public:
    Student* addStudent(int id, string name, double gpa);
    void displayStudents();
    void removeStudent(int id);
    void searchStudent(int id);
    void enrollCourse(int id, string course);
    void sortByGPA();
    void displayStudentCourses(int id);
};

#endif