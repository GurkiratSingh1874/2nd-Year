#include<iostream>
using namespace std;
class student{
    private:
        int rollNo;
        char name[50];
        int age;
        int semester;

    friend class studentfriend ;    
    

};


class studentfriend{
    public:
        void getdata(student &s1){

            cin>>s1.rollNo;
            cin>>s1.name;
            cin>>s1.age;
            cin>>s1.semester;

        }
        void display(student &s1){

            cout<< "Name -"<<s1.name<<endl;
            cout<< "Roll No-"<<s1.rollNo<<endl;
            cout<<"age-"<<s1.age<<endl;
            cout<< "semester-"<<s1.semester<<endl;

            cout<<endl;
        

        }

};



int main(){
    
    student s1;
    studentfriend sf;

    cout<<"Enter the student rollno, name, age , semester"<<endl;

    sf.getdata(s1);
    cout<<endl;

    cout<<"student detail:"<<endl;

    sf.display(s1);

    return 0;
}

