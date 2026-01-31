#include<iostream>
using namespace std;
float moreprecise(int n, int precision,int tempsol){
    double factor=1;
    double ans=tempsol;
    for(int i=0;i<precision;i++){
        factor=factor/10;
        for (double j=ans;j*j<n;j=j+factor){
            ans=j;
        }
    }
    return ans;
    
}
int sqareroot(int n){
    int s=0;
    int e=n;
    long long int mid=s+(e-s)/2;
    long long int ans=-1;
    
    while(s<=e){
        long long int square=mid*mid;
        if(square==n){
            return mid;
        }
        else if(square<n){
            ans=mid;
            s=mid+1;
        }
        else if(square>n){
            e=mid-1;
        }
        mid=s+(e-s)/2;

    }
    return ans;

}
int main(){
    int n;
    cout<<"enter an element"<<endl;
    cin>>n;
    int tempsol=sqareroot(n);
    cout<<"square root of "<<n<<"is"<<moreprecise(n,3,tempsol);
}