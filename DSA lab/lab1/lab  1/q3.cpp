#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no. of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int search;
    cout<<"enter the element you want to search in you array"<<endl;
    cin>>search;

    int s=0;
    int e=n-1;
    int ans=-1;
    int mid=s+(e-s)/2;
    
    while(s<=e){
        if(arr[mid]==search){
            ans=mid;
        }
        if(arr[mid]<search){
            s=mid+1;
        }
        
        else {
            e=mid-1;
        }    
        
        mid=s+(e-s)/2;
    }


    if(ans==-1){
        cout<<"element is not present in an array"<<endl;
    }
    else{
        cout<<"element is present at index "<<ans<<endl;
    }

    return 0;
}
