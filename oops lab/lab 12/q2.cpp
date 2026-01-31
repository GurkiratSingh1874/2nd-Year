#include<iostream>
using namespace std;

class rectangle{
    int length;
    int breadth;

    public:
    rectangle(){};
    void set(int l, int b){
        length=l;
        breadth=b;
    }

    int get_l(){
        return length;
    }

    int get_b(){
        return breadth;
    }
};

class square{
    int side;
    
    public:
    square(int s){
        side=s;
    }

    operator rectangle(){
        rectangle r;
        r.set(side,side);
        return r;
    }

    int get_s(){
        return side;
    }
};

int main(){
    square sq(5);
    cout<<"side of suare in square class:"<<sq.get_s()<<endl;

    cout<<endl;

    rectangle rect=sq;
    cout<<"length of square in rectangle class:"<<rect.get_l()<<endl;
    cout<<"breadth of suare iin rectagnle class:"<<rect.get_b()<<endl;
}