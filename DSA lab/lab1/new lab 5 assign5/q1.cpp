#include <iostream>
using namespace std;

class stack{
    public:
        int *arr;
        int top;
        int size;

        stack(int size){
            this->size=size;
            arr=new int [size];
            top=-1;
        }

        void push(int element){
            if(size-top>1){
                top++;
                arr[top]=element;
            }

            else{
                cout<<"stack overflow"<<endl;
            }
        }

        void pop(){
            if(top>=0){
                top--;
            }

            else{
                cout<<"stack underflow"<<endl;
            }
        }
};

int main(){
    stack s(5);
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    s.pop();
    s.pop();

    cout<<"stack is :"<<endl;
    for(int i=0 ; i<=s.top ; i++){
        cout<<s.arr[i]<<" ";
    }


}
