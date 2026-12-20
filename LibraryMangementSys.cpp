// Q3. Library Management System
// Write a C++ program to manage a college library. 
// Store book ID, book name, author name, and availability status. 
// Implement book addition, book search, book issue, and book return operations.


#include<iostream>
using namespace std;

class Library
{
protected:
    int n;
    int book_id[100];
    string book_name[100];
    string author_name[100];
    int book_quantity[100];
    string avilable[100];

public:

    void book_detail(){

        cout<<"Enter add book quantity :";
        cin>>n;

        for(int i=0;i<n;i++){

            cout<<"Enter book ID:";
            cin>>book_id[i];

            cout<<"Enter book Name:";
            cin>>book_name[i];

            cout<<"Enter book author Name:";
            cin>>author_name[i];

            cout<<"Enter book quantity :";
            cin>>book_quantity[i];

            if(book_quantity[i]>0){
                avilable[i]="yes";
            }
            else{
                avilable[i]="no";
            }
        }

        for(int i=0;i<n;i++){

            cout<<"Book ID:"<<book_id[i]<<"    ";
            cout<<"Book Name:"<<book_name[i]<<"    ";
            cout<<"Book author Name:"<<author_name[i]<<"    ";
            cout<<"Book avilable:"<<avilable[i]<<"    ";
            cout<<"Book quantity:"<<book_quantity[i]<<endl;
        }

        int b;
        bool found=false;

        cout<<"Enter book Id search:";
        cin>>b;

        for(int i=0;i<n;i++){

            if(b==book_id[i])
            {
                cout<<"Book available"<<endl;
                found=true;
                break;
            }
        }

        if(found==false){
            cout<<"Book not available"<<endl;
        }
    }
};

class opration : public Library
{
public:

    void book_issue(){

        int id;
        bool found=false;

        cout<<"Enter book ID:";
        cin>>id;

        for(int i=0;i<n;i++){

            if(id==book_id[i]){

                found=true;

                if(book_quantity[i]>0){

                    book_quantity[i]--;

                    cout<<"Book Issued Successfully"<<endl;
                }
                else{
                    cout<<"Book not available"<<endl;
                }

                break;
            }
        }

        if(found==false){
            cout<<"Book not found"<<endl;
        }
    }

    void book_return(){

        int id;
        bool found=false;

        cout<<"Enter book ID:";
        cin>>id;

        for(int i=0;i<n;i++){

            if(id==book_id[i]){

                book_quantity[i]++;

                cout<<"Book Returned Successfully"<<endl;

                found=true;
                break;
            }
        }

        if(found==false){
            cout<<"Book not found"<<endl;
        }
    }
};

int main(){

    cout<<"Program Start"<<endl;

    opration p1;

    p1.book_detail();

    p1.book_issue();

    p1.book_return();

    cout<<"Program End"<<endl;

    return 0;
}
