#include<iostream>
using namespace std;
class student{
    public:
        int rollNo;
        char name[50];
        int age;
        int semester;
        void getdata();
        void display();
    

};

void student::getdata(){

    cin>>rollNo;
    cin>>name;
    cin>>age;
    cin>>semester;
}

void student::display(){
       
    cout<< "Name -"<<name<<endl;
    cout<< "Roll No-"<<rollNo<<endl;
    cout<<"age-"<<age<<endl;
    cout<< "semester-"<<semester<<endl;

    cout<<endl;

}

int main(){
    student s[4];

    cout<<"Enter rollno , name , age , semester of students :"<<endl;
    for(int i=0;i<4;i++){
        s[i].getdata();
    }

    cout<<endl;
    cout<<" Students Detail :" <<endl;
    for(int i=0;i<4;i++){
        s[i].display();
    }

    return 0;
}