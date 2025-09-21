#include <iostream>
#include <string>
using namespace std;

struct student {
    int age;
    int grade;
    double gpa;
    string* classes;
};

int main() {
    int numStudents, numClasses;
    string className;
    cout << "Enter number of students: ";
    cin >> numStudents;
    student* students = new student[numStudents];\

    for (int i = 0; i < numStudents; i++) {
        cout << "Enter student age: ";
        cin >> students[i].age;
        cout << "Enter student grade: ";
        cin >> students[i].grade;
        cout << "Enter number of classes: ";
        cin >> numClasses;
        students[i].classes = new string[numClasses];
        for(int e = 0; e < numClasses; e++) {
            cout << "Enter class name"
            students[i].classes[e] =
        }
    }
}
