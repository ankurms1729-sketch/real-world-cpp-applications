// Q5. Employee Payroll Management System
// Write a C++ program using a class or structure to store Employee ID, name, department and basic salary.

// Calculate:
// - HRA = 20% of Basic Salary.
// - DA = 10% of Basic Salary.
// - Gross Salary = Basic Salary + HRA + DA.
// Display the complete employee salary slip.

#include<iostream>
using namespace std;

struct SalarySlip {
    int employeeID;
    string name;
    string department;
    double basicSalary;
    double hra;
    double da;
    double grossSalary;
};

int main() {
    SalarySlip e1; // object of the structure SalarySlip.;

    cout << "Enter Employee ID: ";
    cin >> e1.employeeID;

    cout << "Enter Employee Name: ";
    cin >> e1.name;

    cout <<"Enter Employee Department:";
    cin>>e1.department;
    cout<<"Enter Employee Basic Salary:";
    cin >> e1.basicSalary;

    // Calculate HRA, DA, and Gross Salary
    e1.hra = 0.20 * e1.basicSalary;
     // 20% of Basic Salary.
    e1.da = 0.10 * e1.basicSalary; // 10% of Basic Salary.
    e1.grossSalary = e1.basicSalary + e1.hra + e1.da; // Basic Salary + HRA + DA.

    // Display the complete employee salary slip.
    cout << "\nEmployee Salary Slip\n";
    cout << "---------------------\n";
    cout << "Employee ID: " << e1.employeeID << endl;
    cout << "Employee Name: " << e1.name << endl;
    cout << "Employee Department: " << e1.department << endl;
    cout << "Basic Salary: " << e1.basicSalary << endl;
    cout << "HRA: " << e1.hra << endl;
    cout << "DA: " << e1.da << endl;
    cout << "Gross Salary: " << e1.grossSalary << endl;
}