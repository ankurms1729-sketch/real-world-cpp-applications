// Q10. Online Examination Management System using Hierarchical Inheritance
// Write a C++ program using Hierarchical Inheritance.
// Requirements:
// 1. Create a base class Student.
// 2. Store the following details:
//    - Student ID
//    - Student Name
//    - Course Name
// 3. Create two derived classes:
//    - TheoryExam
//    - PracticalExam
// 4. In the TheoryExam class:
//    - Accept marks of 5 subjects.
//    - Calculate total marks.
//    - Calculate percentage.
//    - Display the result.
// 5. In the PracticalExam class:
//    - Accept marks of 3 practical subjects.
//    - Calculate total marks.
//    - Calculate percentage.
//    - Display the result.
// 6. Display complete student details with examination results.

#include<iostream>
#include<string>
using namespace std;

class Student {
protected:
    int studentID;
    string studentName;
    string courseName;
};

class TheoryExam : public Student {
protected:
    int marks[5];
    int totalMarks;
    float percentage;
public:
    void inputTheoryMarks() {
        cout << "Enter Student ID: ";
        cin >> studentID;
        cout << "Enter Student Name: ";
        cin >> studentName;
        cout << "Enter Course Name: ";
        cin >> courseName;

        totalMarks = 0;
        for(int i = 0; i < 5; i++) {
            cout << "Enter marks for subject " << (i + 1) << ": ";
            cin >> marks[i];
            totalMarks += marks[i];
        }
        percentage = (totalMarks / 500.0) * 100;
    }

    void displayTheoryResult() {
        cout << "Student ID: " << studentID << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Course Name: " << courseName << endl;
        cout << "Total Marks: " << totalMarks << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

class PracticalExam : public Student {
protected:
    int marks[3];
    int totalMarks;
    float percentage;

public:
    void inputPracticalMarks() {
        cout << "Enter Student ID: ";
        cin >> studentID;
        cout << "Enter Student Name: ";
        cin >> studentName;
        cout << "Enter Course Name: ";
        cin >> courseName;

        totalMarks = 0;
        for(int i = 0; i < 3; i++) {
            cout << "Enter marks for practical subject " << (i + 1) << ": ";
            cin >> marks[i];
            totalMarks += marks[i];
        }
        percentage = (totalMarks / 300.0) * 100;
    }

    void displayPracticalResult() {
        cout << "Student ID: " << studentID << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Course Name: " << courseName << endl;
        cout << "Total Marks: " << totalMarks << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main() {
    TheoryExam theoryExam;
    PracticalExam practicalExam;

    cout << "Enter Theory Exam Details:" << endl;
    theoryExam.inputTheoryMarks();
    cout << endl;

    cout << "Enter Practical Exam Details:" << endl;
    practicalExam.inputPracticalMarks();
    cout << endl;

    cout << "Theory Exam Result:" << endl;
    theoryExam.displayTheoryResult();
    cout << endl;

    cout << "Practical Exam Result:" << endl;
    practicalExam.displayPracticalResult();
    cout << endl;

    return 0;
}