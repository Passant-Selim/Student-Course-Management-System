#include <iostream>
#include <vector>
#include "Student.h"
#include "StudentManager.h"

using namespace std;

//void student() {
//    int id;
//    string name;
//    double gpa;
//
//    cout << "Enter ID: ";
//    cin >> id;
//
//    cout << "Enter Name: ";
//    cin >> name;
//
//    cout << "Enter GPA: ";
//    cin >> gpa;
//
//    Student s1(id, name, gpa);
//    cout << "Student Data: " << s1.getId() << " " << s1.getName() << " " << s1.getGpa() << endl;
//
//
//    int n;
//    cout << "How many courses: ";
//    cin >> n;
//
//    string course;
//    for (int i = 0; i < n; i++)
//    {
//        cout << "Enter course: ";
//        cin >> course;
//        s1.addCourse(course);
//    }
//
//    vector<string> courses = s1.getCourses();
//
//    cout << "Courses: ";
//    for (int i = 0; i < courses.size(); i++)
//    {
//        cout << courses[i] << endl;
//    }
//}

//void studentManager()
//{
//    StudentManager manager;
//
//    int n;
//    cout << "How many students: " << endl;
//    cin >> n;
//
//    for (int i = 0; i < n; i++)
//    {
//        int id;
//        string name;
//        double gpa;
//
//        cout << "Enter ID: " << endl;
//        cin >> id;
//
//        cout << "Enter Name: " << endl;
//        cin >> name;
//
//        cout << "Enter GPA: " << endl;
//        cin >> gpa;
//
//        Student* s = manager.addStudent(id, name, gpa);
//
//        if (s == nullptr)
//        {
//            cout << "Try again " << endl;
//            i--;
//            continue;
//        }
//
//        while (gpa < 0 || gpa > 4)
//        {
//            cout << "Invalid GPA " << endl;
//            cin >> gpa;
//        }
//
//        int c;
//        cout << "How many courses: " << endl;
//        cin >> c;
//
//        string course;
//        for (int j = 0; j < c; j++)
//        {
//            cin >> course;
//            s->addCourse(course);
//        }
//    }
//
//    cout << "All Students: " << endl;
//    manager.displayStudents();
//
//    /////////////////////////////////// remove ////////////////////////////////
//
//    char choice;
//    cout << "Remove student? (y/n): ";
//    cin >> choice;
//
//    while (choice == 'y')
//    {
//        int id;
//        cout << "Enter ID to remove: ";
//        cin >> id;
//
//        manager.removeStudent(id);
//
//        manager.displayStudents();
//
//        cout << "Remove another? (y/n): ";
//        cin >> choice;
//    }
//    cout << "All Students: " << endl;
//    manager.displayStudents();
//
//    ///////////////////////////////  search  ///////////////////////////////////////
//    int searchId;
//    cout << "Enter ID to search: " << endl;
//    cin >> searchId;
//
//    manager.searchStudent(searchId);
//
//   ////////////////////////////////////////// enroll course ////////////////////////////////////////////////
//
//    int id;
//    string course;
//
//    cout << "Enter ID to enroll course: " << endl;
//    cin >> id;
//
//    cout << "Enter course: " << endl;
//    cin >> course;
//
//    manager.enrollCourse(id, course);
//
//    cout << "After enroll: " << endl;
//    manager.displayStudents();
//
//    //////////////////////////////////////////// sort ////////////////////////////////////////////////////////
//
//    cout << "Sorting by GPA: " << endl;
//    manager.sortByGPA();
//
//    manager.displayStudents();
//
//
//   ///////////////////////////////////////// Student Courses //////////////////////////////////////////////////////////
//
//    int studentId;
//    cout << "Enter ID to show courses: " << endl;
//    cin >> studentId;
//
//    manager.displayStudentCourses(id);
//}

int main()
{
    //student();
    //studentManager();


    StudentManager manager;
    int choice;

    do
    {
        cout << "1. Add Student" << endl;
        cout << "2. Remove Student" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Display All Students" << endl;
        cout << "5. Enroll Student in Course" << endl;
        cout << "6. Show Student Courses" << endl;
        cout << "7. Sort Students by GPA" << endl;
        cout << "8. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int id;
            string name;
            double gpa;

            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter GPA: ";
            cin >> gpa;

            Student* s = manager.addStudent(id, name, gpa);

            if (s != nullptr)
            {
                int c;
                cout << "How many courses: ";
                cin >> c;

                string course;
                for (int i = 0; i < c; i++)
                {
                    cout << "Enter course: ";
                    cin >> course;
                    s->addCourse(course);
                }
            }
        }

        else if (choice == 2)
        {
            int id;
            cout << "Enter ID to remove: ";
            cin >> id;

            manager.removeStudent(id);
            cout << "Student removed successfully." << endl;

        }

        else if (choice == 3)
        {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            manager.searchStudent(id);
        }

        else if (choice == 4)
        {
            manager.displayStudents();
        }

        else if (choice == 5)
        {
            int id;
            string course;

            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter course: ";
            cin >> course;

            manager.enrollCourse(id, course);
        }

        else if (choice == 6)
        {
            int id;
            cout << "Enter ID: ";
            cin >> id;

            manager.displayStudentCourses(id);
        }

        else if (choice == 7)
        {
            manager.sortByGPA();
        }

    } while (choice != 8);

    return 0;
}

