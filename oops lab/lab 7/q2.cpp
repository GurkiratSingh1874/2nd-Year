#include<iostream>
using namespace std;
class empty{
 // creating empty class
};

int main(){

    cout<<"size of empty class :"<<sizeof(empty)<<endl;          // size of empty class

    empty e1,e2;                     // creating objects

    cout<<"size after creating object :"<<sizeof(empty)<<endl;     // size of class after creating object

    cout<<"address  of objects:"<<&e1<<" , "<<&e2<<endl;              //address of objects
    cout<<"size of objects:"<<sizeof(e1)<<" , "<<sizeof(e2)<<endl;        //size of objects


    return 0;


}