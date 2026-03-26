#include "Student.h"
#include <iostream>


Student::Student(int id, string name, double gpa)
{
    this->id = id;
    this->name = name;
    this->gpa = gpa;
}

int Student::getId()
{
    return id;
}

string Student::getName()
{
    return name;
}

double Student::getGpa()
{
    return gpa;
}

bool Student::addCourse(string course)
{
    auto result = courses.insert(course);

    if (!result.second)
    {
        cout << "Course already exists" << endl;
        return false;
    }

    return true;
}

vector<string> Student::getCourses()
{
    vector<string> temp;

    for (auto c : courses)
    {
        temp.push_back(c);
    }

    return temp;
}