/*
Aditya Patra
Pointer II Assignment

Purpose: create list of students containing student grade, age, and course list
*/
#include <iostream>
#include <string>
using namespace std;

// struct templating student
struct student {
    int age;
    int grade;
    double gpa;
    int numClasses;
    string* classes;
};

int main() {
    int numStudents, numClasses;
    string className;

    // create dynamically allocated struct array
    cout << "Enter number of students: ";
    cin >> numStudents;
    student* students = new student[numStudents];

    // get input for each student in struct
    for (int i = 0; i < numStudents; i++) {
        cout << "\n\nStudent #" << i+1 << endl;
        cout << "Enter student age: ";
        cin >> students[i].age;
        cout << "Enter student grade: ";
        cin >> students[i].grade;
        // get number of classes
        cout << "Enter number of classes: ";
        cin >> numClasses;
        // dynamically allocate string array for classes and get classes as user input
        students[i].numClasses = numClasses;
        students[i].classes = new string[numClasses];
        for(int e = 0; e < numClasses; e++) {
            cout << "Enter class name: ";
            cin >> className;
            students[i].classes[e] = className;
        }
    }
    // cycle through defined students and print them back to user
    for (int i = 0; i < numStudents; i++) {
        cout << "Student #" << i+1 << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Grade: " << students[i].grade << endl;
        // cycle through student class list and print back to user
        cout << "Class List: ";
        for(int e = 0; e < students[i].numClasses; e++) {
            cout << students[i].classes[e] << ", ";
        }
        // delete all dynamically allocated arrays
        delete[] students[i].classes;
        cout << endl << endl;
    }
    delete[] students;
}
