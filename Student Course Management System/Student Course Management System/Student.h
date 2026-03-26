#ifndef STUDENT_H
#define STUDENT_H

#include <vector>
#include <set>
#include <string>

#include "Person.h"

using namespace std;

class Student : public Person
{
private:
    int id;
    double gpa;
    set<string> courses;

public:
    Student(int id, string name, double gpa);

    int getId();
    string getName();
    double getGpa();

    bool addCourse(string course);
    vector<string> getCourses();
};

#endif
