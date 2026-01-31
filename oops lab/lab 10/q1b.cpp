#include<iostream>
using namespace std;

class postdecrement{
    int a;
    
    public:
    void set_data(int x){
        a=x;
    }
    void get_data(){
        cout<<a<<endl;
    }

    postdecrement operator--(int){
        postdecrement t3;
        t3.a=a--;
        return t3;
    }

};

int main(){
    postdecrement t1,t2;
    t1.set_data(9);
    t2=t1--;

    t1.get_data();
    t2.get_data();

    return 0;
}