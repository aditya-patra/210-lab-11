#include <iostream>
#include <string>
using namespace std;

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
    cout << "Enter number of students: ";
    cin >> numStudents;
    student* students = new student[numStudents];

    for (int i = 0; i < numStudents; i++) {
        cout << "\n\nStudent #" << i+1 << endl;
        cout << "Enter student age: ";
        cin >> students[i].age;
        cout << "Enter student grade: ";
        cin >> students[i].grade;
        cout << "Enter number of classes: ";
        cin >> numClasses;
        students[i].numClasses = numClasses;
        students[i].classes = new string[numClasses];
        for(int e = 0; e < numClasses; e++) {
            cout << "Enter class name: ";
            cin >> className;
            students[i].classes[e] = className;
        }
    }

    for (int i = 0; i < numStudents; i++) {
        cout << "Student #" << i+1 << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Grade: " << students[i].grade << endl;
        cout << "Class List: ";
        for(int e = 0; e < students[i].numClasses; e++) {
            cout << students[i].classes[e] << ", ";
        }
        delete[] students[i].classes;
        cout << endl << endl;
    }
    delete[] students;
}
