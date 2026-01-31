#include<iostream>
using namespace std;
bool prime(int n){
    if(n==1||n==0){
        return false;
    }
    for(int i=2;i<n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;

}
int main(){
    int m;
    cout<<"enter a no. to find prime no.'s"<<endl;
    cin>>m;
    cout<<"1"<<" ";
    for(int i=0;i<=m;i++){
        if(prime(i)){
            cout<<i<<" ";
        }
    }
    
    return 0;
}