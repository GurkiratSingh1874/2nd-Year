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

        bool isfull(){
            if(top==size-1){
                return true;
            }
            return false;
        }
};

int main(){
    stack s(5);
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    cout<<"stack is :"<<endl;
    for(int i=0 ; i<=s.top ; i++){
        cout<<s.arr[i]<<" ";
    }

    cout<<endl;

    if(s.isfull()){
        cout<<"stack is full or overflow"<<endl;
    }
    else{
        cout<<"stack is not full or we can push more elements "<<endl;
    }

}
