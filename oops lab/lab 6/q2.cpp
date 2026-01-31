#include<iostream>
using namespace std;

class student{
    public:
     int age;
     float sumOfAge();
     void getData(){
        cout<<"student info::"<<endl;
        cout<<"enter age"<<endl;
        cin>>age;
     }

};
float sumOfAge(student s1,student s2){
    return(s1.age+s2.age)/2;
}

int main(){
    student s1,s2,s3;
    s1.getData();
    s2.getData();

    float avg=sumOfAge(s1,s2);
    cout<<"average age is:"<<avg;

    return 0;
    
}

