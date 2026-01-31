#include<iostream>
#include<vector>
using namespace std;
class solution{
public:
    int countPrimes(int n){
        int cnt=0;

        vector<bool>prime(n+1,true);

        prime[0]=prime[1]=false;

        for(int i=2;i<n;i++){
            if(prime[i]){
                cnt++;
                for(int j=2*i;j<n;j=j+i){
                    prime[j]=0;

                }
            }
        }
    }
};
int main(){
    cout<<"enter a no."<<endl;
    int n;
    cin>>n;
    int z;
    z.countPrimes(n);
    cout<<"no. of prime no. is"<<z<<endl;
    return 0;
}