// Q9. Hospital Management System using Multilevel Inheritance
// Write a C++ program using Multilevel Inheritance.
// Requirements:
// 1. Create a base class Person.
// 2. Store:
//    - Person ID
//    - Person Name
//    - Age
// 3. Create a derived class Patient inherited from Person.
// 4. Store:
//    - Disease
//    - Room Number
//    - Number of Days Admitted
// 5. Create another derived class Bill inherited from Patient.
// 6. Calculate the hospital bill:
//    - Room charge: ₹1,000 per day.
//    - Doctor fee: ₹500.
//    - Medicine charge: ₹1,500.
// 7. Display complete patient details and the final hospital bill.

#include<iostream>
#include<string>
using namespace std;

class Person {
protected:
    int personID;
    string personName;
    int age;
};

class Patient : public Person {
protected:
    string disease;
    int roomNumber;
    int daysAdmitted;

public:
    void inputPatientDetails() {
        cout << "Enter Patient ID: ";
        cin >> personID;
        cout << "Enter Patient Name: ";
        cin >> personName;
        cout << "Enter Patient Age: ";
        cin >> age;
        cout << "Enter Disease: ";
        cin >> disease;
        cout << "Enter Room Number: ";
        cin >> roomNumber;
        cout << "Enter Number of Days Admitted: ";
        cin >> daysAdmitted;
    }
void displayPatientDetails() {
        cout << "Patient ID: " << personID << endl;
        cout << "Patient Name: " << personName << endl;
        cout << "Patient Age: " << age << endl;
        cout << "Disease: " << disease << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Number of Days Admitted: " << daysAdmitted << endl;
    };

    void calculateBill() {
        int roomCharge = 1000 * daysAdmitted;
        int doctorFee = 500;
        int medicineCharge = 1500;
        cout << "Total Hospital Bill: ₹" << roomCharge + doctorFee + medicineCharge << endl;
    };

};

    int main() {
        Patient patient;
        patient.inputPatientDetails();
        patient.displayPatientDetails();
        patient.calculateBill();
        return 0;
    }