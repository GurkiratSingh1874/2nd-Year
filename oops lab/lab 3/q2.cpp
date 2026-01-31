#include<iostream>
using namespace std;


int &max(int &a,int &b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int a;
    int b;
    int c;
    
   cout<<"enter 1st no."<<endl;
   cin>>a;

    cout<<"enter 2nd no."<<endl;
    cin>>b;


    max(a,b)++;

    cout<<"after incrementing largest no."<<endl;
    cout<<a<<endl;
    cout<<b<<endl;

    return 0;



}