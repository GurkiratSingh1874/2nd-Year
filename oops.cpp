#include<iostream>
#include<conio.h>
using namespace std;


void divide(int a, int b){
    try
        {
            if(b==0){
            throw ("it is a zero division error");
            }
            else{
                float res=(float)a/b;
                cout<<"RES: "<<res<<endl;
            }
        }
    catch(char *msg){
        cout<<"int he try catch block of called fucion"<<endl;
        cout<<"Re throwin exception"<<endl;
        throw;
        
    }   
}

int main(){
    int num1,num2;
    cout<<"enter the 2 no's"<<endl;
    cin>>num1,num2;

    try{
        divide(num1,num2);
    }
    catch(char *msg){
        cout<<"in try catch block of mAIN()"<<endl;
        cout<<msg;
        
    }
    cout<<"exiting main"<<endl;
    getche();

}