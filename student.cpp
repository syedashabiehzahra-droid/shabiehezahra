
#include "Student.h"

// Default constructor
Student::Student() {
    name = "shabieh";
    age = 19;
    rollNo = "0087";
    gpa = 4;
    cout << "Default constructor called!" << endl;
}

// Parameterized constructor
Student::Student(string n, int a, string r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called!" << endl;
}

// Destructor
Student::~Student() {
    cout << "Destructor called for: " << name << endl;
}

// Setter function
void Student::setData(string n, int a, string r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
}

// Show student data
void Student::showData() {
    cout << "Name: " << name << " | Age: " << age
        << " | Roll No: " << rollNo << " | GPA: " << gpa << endl;
}

// Show grade based on GPA
void Student::showGrade() {
    if (gpa >= 3.5)
        cout << "Grade: A" << endl;
    else if (gpa >= 3.0)
        cout << "Grade: B" << endl;
    else if (gpa >= 2.5)
        cout << "Grade: C" << endl;
    else if (gpa >= 2.0)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F" << endl;
}
