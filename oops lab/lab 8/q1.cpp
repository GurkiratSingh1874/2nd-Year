#include<iostream>
#include<string.h>
using namespace std;

class Name{
    public:
        char firstName[20];
        char middleName[20];
        char lastName[20];
        char salutation[20];
    
   
        Name(char* fName,char* mName,char* lName,char* sal){
            strcpy(this->firstName,fName);
            strcpy(this->middleName,mName);
            strcpy(this->lastName,lName);
            strcpy(this->salutation,sal);
            toString();
            
        }
        ~Name(){
            cout<<"destuctor has been called"<<endl;
        }

        void toString(){

            cout<<"name is"<<" "<<salutation<<" "<<firstName<<" "<<middleName<<" "<<lastName<<endl;
        }

};

int main(){
    Name one("gurkriat", "singh" , "ramgarhia" ,"sir");

    Name two("inder", "singh" , "saini" ,"sir");

    return 0;
}