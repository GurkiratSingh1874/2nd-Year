#include<iostream>
#include<math.h>
using namespace std;
float area(float radius){
    return 3.14*radius*radius ;
}
float area(int length,int breadth){
    return length*breadth ;
}
float area(int side){
    return side*side ;
    }
float area(int a,int b,int c){
    float s=(a+b+c)/2;
    float res=(s)*(s-a)*(s-b)*(s-c) ;
    return sqrt(res) ;
}    
int main(){
    int n;
    cout<<"Enter 0 :circle, 1: rectangle, 2 :square, 3: triangle"<<endl ;
    cin>>n;
    if(n==0){
        float radius;
        cout<<"Enter radius"<<endl;
        cin>>radius;
        int ans=area(radius);
        cout<<"Area of circle is "<<ans;
    }
    else if(n==1){
        int length,breadth;
        cout<<"Enter length"<<endl;
        cin>>length;
        cout<<"Enter breadth"<<endl;
        cin>>breadth;
        int ans=area(length,breadth);
        cout<<"Area of rectangle is "<<ans;

    }
    else if(n==2){
        int  side;
        cout<<"Enter side"<<endl;
        cin>>side;
        int ans=area(side);
        cout<<"Area of square is "<<ans;
    }
    else{
        int a,b,c;
        cout<<"Enter a"<<endl;
        cin>>a;
        cout<<"Enter b"<<endl;
        cin>>b;
        cout<<"Enter c"<<endl;
        cin>>c;
        int ans=area(a,b,c);
        cout<<"Area of triangle is"<<ans;


    }


}