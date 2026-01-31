#include <iostream>
using namespace std;
class decrement{
    int a;

    public:
    void set_data(int x){
        a=x;
    }
    void get_data(){
        cout<<a;
    }

    decrement friend operator--(decrement &);//pre decrement
    decrement friend operator--(decrement &,int);// post decrement

};


decrement operator--(decrement& t4){
    decrement t3;
    t4.a--;
    t3.a=t4.a;
    return t3;
}

decrement operator--(decrement& t4,int){
    decrement t3;
    t3.a=t4.a;
    t4.a--;
    return t3;
}

int main(){

    decrement t1,t2;
    t1.set_data(6);
    t2=t1--;
    cout<<endl;
    t2.get_data();
    cout<<endl;
    t1.get_data();
    t1.set_data(9);
    t2=--t1;
    cout<<endl;
    cout<<endl;
    t1.get_data();
    cout<<endl;
    t2.get_data();
    return 0;
}
