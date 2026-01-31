#include<iostream>
using namespace std;

class student{
    private:       
        int total_marks;
        int rollno ;
        char name[20];
        int sci_marks;
        int math_marks;
        int english_marks;
    public:
        
        int total();
        void setdata();
        void display_data();

};

void student::setdata(){
    cout<<"roll no:";
    cin>>rollno;

    cout<<"name:";
    cin>>name;

    cout<<"marks in sci:";
    cin>>sci_marks;

    cout<<"marks in maths:";
    cin>>math_marks;

    cout<<"marks in english:";
    cin>> english_marks;
 
       

}

void student :: display_data(){
    cout<<"total marks of "<<name<<" is :"<<total()<<endl;
}

int student :: total(){
    
    total_marks=sci_marks+math_marks+english_marks;
    return total_marks;
}


int main(){
    student s1,s2,s3;
    s1.setdata();
    s1.display_data();

    s2.setdata();
    s2.display_data();

    s3.setdata();
    s3.display_data();



return 0;


}

