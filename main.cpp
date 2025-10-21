
#include "Student.h"

int main() {
    cout << "=== OOP Assignment 1 ===\n\n";

    // 1. Object using default constructor
    Student s1;
    s1.showData();
    s1.showGrade();

    cout << endl;

    // 2. Object using parameterized constructor
    Student s2("Ali", 20, "BSDS-101", 3.7);
    s2.showData();
    s2.showGrade();

    cout << endl;

    // 3. Object using setter method
    Student s3;
    s3.setData("Fatima", 19, "BSDS-102", 2.8);
    s3.showData();
    s3.showGrade();

    cout << "\n=== Program End ===\n";
    return 0;
}
