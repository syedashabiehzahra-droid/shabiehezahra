#pragma once



#include <iostream>

using namespace std;

class Student {
private:
    string name;
    int age;
    string rollNo;
    double gpa;

public:
    // Constructors
    Student();                                   // Default constructor
    Student(string n, int a, string r, double g); // Parameterized constructor

    // Destructor
    ~Student();

    // Setter and Getter functions
    void setData(string n, int a, string r, double g);
    void showData();

    // Function to calculate and show grade
    void showGrade();
};



