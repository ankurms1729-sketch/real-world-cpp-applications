// Q4. Hospital Management System
// Write a C++ program to manage hospital patient records.
// Store patient ID, name, age, disease, and doctor name. 
// Implement adding, displaying, searching, and updating patient records.

#include<iostream>
#include<string>
using namespace std;
struct record
{
    int ID;
    string name;
    int age;
    string disease;
    string docter_name;
};

int main(){
    cout<<"Program Start"<<endl;
    int a;
    cout<<"Enter your number of petient:";
    cin>>a;
    struct record p1[a];

    for(int i=0;i<a;i++){

        cout<<"Enter Your petient id:";
        cin>>p1[i].ID;

        cout<<"Enter Your petient name:";
        cin>>p1[i].name;

        cout<<"Enter Your petient age:";
        cin>>p1[i].age;

        cout<<"Enter Your petient and doctor disese:";
        cin>>p1[i].disease;

        cout<<"Enter Your doctor name :";
        cin>>p1[i].docter_name;
    }

    for(int i=0;i<a;i++){
        cout<<"Petient name:"<<p1[i].name<<endl;
        cout<<"Petient id:"<<p1[i].ID<<endl;
        cout<<"Petient age:"<<p1[i].age<<endl;
        cout<<"Petient disese:"<<p1[i].disease<<endl;
        cout<<"Petient doctor name:"<<p1[i].docter_name<<endl;
    };

    int b;
    cout<<"Enter your petient id for search:";;
    cin>>b;

    for(int i=0;i<a;i++){
        if(p1[i].ID==b){
            cout<<"Petient name:"<<p1[i].name<<endl;
            cout<<"Petient id:"<<p1[i].ID<<endl;
            cout<<"Petient age:"<<p1[i].age<<endl;
            cout<<"Petient disese:"<<p1[i].disease<<endl;
            cout<<"Petient doctor name:"<<p1[i].docter_name<<endl;
        }
    };
    
    cout<<"Program End"<<endl;
    return 0;

}