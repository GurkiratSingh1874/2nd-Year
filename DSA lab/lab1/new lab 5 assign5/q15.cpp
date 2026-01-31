#include<iostream>
using namespace std;
class Stack{
    public:
        int *arr;
        int size;
        int top;
        Stack(int size){
            this->size=size;
            arr=new int[size];
            top=-1;
            
        }

        void push(int element){
            if(size-top>1){
                top++;
                arr[top]=element;
            }
            else{
                cout<<"stack is overflow"<<endl;
            }
        }

        void pop(){
            if(top>=0){
                top--;
            }
            else{
                cout<<"stack is underflow"<<endl;
            }
        }

        void overflow(){
            if(top==size){
                cout<<"stack is overflow"<<endl;
            }
            else{cout<<"it is not overflown"<<endl;}
    }

};

int main(){

    Stack s(6);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);

    s.overflow();

    s.pop();
    s.overflow();

}