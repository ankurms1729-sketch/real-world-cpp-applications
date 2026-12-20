// Q1. Student Management System
// Write a C++ program to create a Student Management System using a class. Store student name, roll number, branch, and marks in five subjects. 
//Calculate total marks, percentage, and display pass or fail status.

#include<iostream>
using namespace std;
class SchoolManagementSystem
{
public:
    void student_detial(){
    string name;
    int rollno;
    string branch;

    cout<<"Enter your Name:";
    cin>>name;

    cout<<"Enter your Roll no:";
    cin>>rollno;

     cout<<"Enter your Branch:";
     cin>>branch;

        int marks[5];
        int sum=0;

         for(int i=0;i<5;i++){
            cout<<"Enter your subject "<<i<<endl;
            cin>>marks[i];

            sum=sum+marks[i];
        }

             cout<<"Student's Name:"<<name<<endl;
             cout<<"Student's Roll no:"<<rollno<<endl;
             cout<<"Student's Branch:"<<branch<<endl;

           for(int i=0;i<5;i++){
            cout<<"Subject"<<i<<marks[i]<<endl;
        }
        
        cout<<"Total Marks:"<<sum<<endl;
        
    
        if(sum<=40){
            cout<<"You are pass"<<endl;
        }
        else{
            cout<<"You are fail"<<endl;
        }
};
};

int main(){
    SchoolManagementSystem s1;

    s1.student_detial();

    return 0;

}

