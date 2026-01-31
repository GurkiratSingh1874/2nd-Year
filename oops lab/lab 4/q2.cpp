#include<iostream>
#include<cmath>
using namespace std;
class triangle{

    private:
    int l1;
    int l2;
    int l3;

    public:
    void getdata(){
        cout<<"enter 1st side:"<<endl;
        cin>>l1;
        cout<<"enter 2nd side:"<<endl;
        cin>>l2;
        cout<<"enter 3rd side:"<<endl;
        cin>>l3;

    }

    double calculate_area(){

        double s = (l1 + l2 + l3) / 2;
        
        return sqrt(s * (s - l1) * (s - l2) * (s - l3));
    }

    void area(){
        double ans=calculate_area();
        cout<<"area of triangle is:"<<ans<<endl;
    }

};

int main(){
    triangle t1, t2, t3;

    cout << "Triangle 1:" << endl;
    t1.getdata();
    t1.area();

    cout << "\nTriangle 2:" << endl;
    t2.getdata();
    t2.area();

    cout << "\nTriangle 3:" << endl;
    t3.getdata();
    t3.area();

    return 0;

}
