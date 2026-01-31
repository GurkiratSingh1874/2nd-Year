#include<iostream>
using namespace std;
int main(){
    int c[8]={0,0,0,0,1,1,1,1};
    int b[8]={0,1,0,1,0,1,0,1};
    int a[8]={0,0,1,1,0,0,1,1};
    int d[8]={};
    for(int i=0;i<5;i++){
        d[i]=(a[i]*b[i])+(b[i]*c[i])+(c[i]*a[i]);
    }
    for(int i=0;i<5;i++){
        cout<<d[i]<<endl;
    }
    return 0;
}