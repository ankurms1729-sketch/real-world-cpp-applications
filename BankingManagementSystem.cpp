
// Q2. Banking Management System
// Write a C++ program to create a Bank Account Management System. 
// Accept account holder name, account number, and balance. 
// Perform deposit, withdrawal, and balance inquiry operations. 
// Do not allow withdrawal if the balance is insufficient.


#include<iostream>
using namespace std;

class BankingManagementSystem
{
protected:
    string Account_holderName;
    long long Account_number;
    float balance;

public:

    void account_details()
    {
        cout<<"Enter Account Holder Name: ";
        getline(cin,Account_holderName);

        cout<<"Enter Account Number: ";
        cin>>Account_number;

        cout<<"Enter Initial Balance: ";
        cin>>balance;
    }

    void inquiry()
    {
        cout<<"Account Holder: "<<Account_holderName<<endl;
        cout<<"Account Number: "<<Account_number<<endl;
        cout<<"Total Balance: "<<balance<<endl;
    }
};

class withdrawal : public BankingManagementSystem
{
public:

    void withdraw()
    {
        float amount;

        cout<<"Enter Withdrawal Amount: ";
        cin>>amount;

        if(amount>0 && amount<=balance)
        {
            balance=balance-amount;
            cout<<"Withdrawal Successful"<<endl;
        }
        else
        {
            cout<<"Insufficient Balance or Invalid Amount"<<endl;
        }
    }
};

class deposit : public BankingManagementSystem
{
public:

    void acc_deposit()
    {
        float amount;

        cout<<"Enter Deposit Amount: ";
        cin>>amount;

        if(amount>0)
        {
            balance=balance+amount;
            cout<<"Deposit Successful"<<endl;
        }
        else
        {
            cout<<"Invalid Deposit Amount"<<endl;
        }
    }
};

int main()
{
    BankingManagementSystem b1;

    b1.account_details();

    withdrawal w1;
    deposit d1;

    // This simple example uses one shared account object
    // in the next version we can combine all operations
    // into one derived class.

    return 0;
}
