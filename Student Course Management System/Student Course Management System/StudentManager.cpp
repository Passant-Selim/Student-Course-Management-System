#include "StudentManager.h"
#include <iostream>
#include <algorithm>

using namespace std;

Student* StudentManager::addStudent(int id, string name, double gpa)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            cout << "ID is already existed" << endl;
            return nullptr;
        }
    }
    while (gpa < 0 || gpa > 4)
              {
                cout << "Invalid GPA " << endl;
                cin >> gpa;
    }

    students.push_back(Student(id, name, gpa));
    return &students.back();
}

void StudentManager::displayStudents()
{
    for (int i = 0; i < students.size(); i++)
    {
        cout << "ID: " << students[i].getId() << endl;
        cout << "Name: " << students[i].getName() << endl;
        cout << "GPA: " << students[i].getGpa() << endl;

        vector<string> courses = students[i].getCourses();

        cout << "Courses: ";
        for (int j = 0; j < courses.size(); j++)
        {
            cout << courses[j] << endl;
        }
    }
}


void StudentManager::removeStudent(int id)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            students.erase(students.begin() + i);
            cout << "Student removed " << endl;
            return;
        }
    }

    cout << "Student not found " << endl;
}


void StudentManager::searchStudent(int id)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            cout << "ID: " << students[i].getId() << endl;
            cout << "Name: " << students[i].getName() << endl;
            cout << "GPA: " << students[i].getGpa() << endl;

            vector<string> courses = students[i].getCourses();

            cout << "Courses: ";
            for (int j = 0; j < courses.size(); j++)
            {
                cout << courses[j] << " " << endl; 
            }
            return;
        }
    }

    cout << "Student not found" << endl;
} 


void StudentManager::enrollCourse(int id, string course)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            if (students[i].addCourse(course))
            {
                cout << "Course added" << endl;
            }
            return;
        }
    }

    cout << "Student not found " << endl;
}


void StudentManager::sortByGPA()
{
    sort(students.begin(), students.end(),
        [](Student& a, Student& b)
        {
            return a.getGpa() > b.getGpa();
        });

} 


void StudentManager::displayStudentCourses(int id)
{
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].getId() == id)
        {
            vector<string> courses = students[i].getCourses();

            cout << "Courses: " << endl;

            if (courses.empty())
            {
                cout << "No courses" << endl;
            }
            else
            {
                for (int j = 0; j < courses.size(); j++)
                {
                    cout << courses[j] << " ";
                }
            }
            return;
        }
    }

    cout << "Student not found" << endl;
}