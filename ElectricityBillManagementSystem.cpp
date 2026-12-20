// Q8. Electricity Bill Management System
// Write a C++ program using Inheritance.
// Requirements:
// 1. Create a base class Electricity.
// 2. Store customer ID, customer name and units consumed.
// 3. Create a derived class Domestic and a derived class Commercial.
// 4. Accept customer details and units consumed.
// 5. Calculate the electricity bill using these rates:
//    - Domestic: ₹5 per unit.
//    - Commercial: ₹8 per unit.
// 6. If the bill exceeds ₹2,000, apply a 5% discount.
// 7. Display complete customer details and the final bill.
// Hint: Use class, public inheritance, protected, and member functions.

#include<iostream>
using namespace std;

class Electricity {
protected:
    int customerID;
    string customerName;
    int unitsConsumed;
public:
    Electricity() {
        cout << "Enter Customer ID: ";
        cin >> customerID;
        cout << "Enter Customer Name: ";
        cin >> customerName;
        cout << "Enter Units Consumed: ";
        cin >> unitsConsumed;
    }
    

    void display() {
        cout << "Customer ID: " << customerID << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Units Consumed: " << unitsConsumed << endl;
    }
};

class Domestic : public Electricity {
public:
    Domestic() 
    {
        cout << "Domestic Customer Details:" << endl;
        display();
        double bill = unitsConsumed * 5;
        if (bill > 2000) {
            bill *= 0.95; // Apply 5% discount
        };

        cout << "Final Bill Amount: ₹" << bill << endl;
    }
};

class Commercial : public Electricity
{
public:
    Commercial()
    {
        cout
<< "Commercial Customer Details:" << endl;
        display();
        double bill = unitsConsumed * 8;
        if (bill > 2000) {
            bill *= 0.95; // Apply 5% discount
        };

        cout << "Final Bill Amount: ₹" << bill << endl;
    }
};

int main() {
    int choice;
    cout << "Enter 1 for Domestic Customer or 2 for Commercial Customer: ";
    cin >> choice;

    if (choice == 1) {
        Domestic domesticCustomer;
    } else if (choice == 2) {
        Commercial commercialCustomer;
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
};