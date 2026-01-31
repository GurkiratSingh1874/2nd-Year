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

};

int main(){
    Stack s(6);

   s.pop();

}