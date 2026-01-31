#include <iostream>
using namespace std;
bool is_possible(int stalls[],int n, int m,int mid){
    int countcow=1;
    int lastpos=stalls[0];
    for(int i=1;i<n;i++){
        if(stalls[i]-lastpos>=mid){
            countcow++;
            
            lastpos=stalls[i];
        }
        
    
    }
    if(countcow>=m){
                return true;
            }
    return false;
}
int main(){
    int stalls[5]={1,2,3,4,6};
    int maxi=-1;
    for(int i=0;i<5;i++){
        maxi=max(maxi,stalls[i]);
    }
    int s=0;
    int e=maxi;
    int mid=s+(e-s)/2;
    int ans=-1;
    while(s<=e){
        if (is_possible(stalls,5,2,mid)){
            ans=mid;
            s=mid+1;
        }
        else{
            e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    cout<<ans<<endl;

}