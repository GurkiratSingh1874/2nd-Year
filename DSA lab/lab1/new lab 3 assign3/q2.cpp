#include<iostream>
using namespace std;
int main(){
    int ele=10;
    int *p=&ele;


    cout<<" ele:"<<ele<<endl;
    cout<<" p(address of ele):"<<p<<endl;
    cout<<"*p(value of ele):"<<*p<<endl;
    cout<<"&p(address of p):"<<&p<<endl;
    cout<<"&ele(address of ele):"<<&ele<<endl;

    
    return 0;

}