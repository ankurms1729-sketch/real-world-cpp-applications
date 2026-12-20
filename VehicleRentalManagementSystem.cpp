// Q7. Vehicle Rental Management System
// Write a C++ program using Inheritance.

// Requirements:
// 1. Create a base class Vehicle.
// 2. Store vehicle number, brand and rental price per day.
// 3. Create derived classes Car and Bike.
// 4. Accept the number of rental days.
// 5. Calculate total rental charges.
// 6. Display complete vehicle rental details.
// Hint: Use class, public inheritance, protected, and member functions.
#include<iostream>
#include<string>
using namespace std;

class Vehicle {
protected:
    string vehicleNumber;
    string brand;
    double rentalPricePerDay;

public:
    void acceptVehicleDetails() {
        cout << "Enter Vehicle Number: ";
        cin >> vehicleNumber;
        cout << "Enter Brand: ";
        cin >> brand;
        cout << "Enter Rental Price per Day: ";
        cin >> rentalPricePerDay;
    }

    void displayVehicleDetails() {
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Brand: " << brand << endl;
        cout << "Rental Price per Day: ₹" << rentalPricePerDay << endl;
    }

};

class Car : public Vehicle {
private:
    int rentalDays;
public:
    void acceptCarDetails() {
        acceptVehicleDetails();
        cout << "Enter Number of Rental Days: ";
        cin >> rentalDays;
    }

    void displayCarDetails() {
        displayVehicleDetails();
        cout << "Rental Days: " << rentalDays << endl;
    }

    double calculateTotalRentalCharges() {
        return rentalPricePerDay * rentalDays;
    }
};  

class Bike : public Vehicle {
private:
    int rentalDays;
public:
    void acceptBikeDetails() {
        acceptVehicleDetails();
        cout << "Enter Number of Rental Days: ";
        cin >> rentalDays;
    }

    void displayBikeDetails() {
        displayVehicleDetails();
        cout << "Rental Days: " << rentalDays << endl;
    }

    double calculateTotalRentalCharges() {
        return rentalPricePerDay * rentalDays;
    }
};

int main() {
    int choice;
    cout << "Vehicle Rental Management System" << endl;
    cout << "1. Rent a Car" << endl;
    cout << "2. Rent a Bike" << endl;
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        Car car;
        car.acceptCarDetails();
        car.displayCarDetails();
        cout << "Total Rental Charges: ₹" << car.calculateTotalRentalCharges() << endl;
    } else if (choice == 2) {
        Bike bike;
        bike.acceptBikeDetails();
        bike.displayBikeDetails();
        cout << "Total Rental Charges: ₹" << bike.calculateTotalRentalCharges() << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
