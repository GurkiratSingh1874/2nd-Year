#include<iostream>
using namespace std;

class base{
    public:
    void func(){ 
        cout<<"base"<< endl;
        }
};

class Parent1 : public base{
    public:
};

class Parent2 : public base{
    public:
};

class child : public Parent1 , public Parent2{

};

int main(){
    child* obj=new child();
    obj->func();
                 
    return 0;


}