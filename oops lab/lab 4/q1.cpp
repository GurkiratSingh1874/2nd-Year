#include <iostream>
using namespace std;

double power(int m,int n=2){
    double ans=1;
    for(int i=0;i<n;i++){
        ans=ans*m;
    }
    return ans;
}

int main(){
    double m;
    int n;

    cout<<"m:"<<endl;
    cin>>m;

    cout<<"n:"<<endl;
    cin>>n;
    int ans;
    ans=power(m);
    cout<<"answer is:"<<ans<<endl;

}