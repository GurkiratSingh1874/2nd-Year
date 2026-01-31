#include<iostream>
using namespace std;
int main(){
    cout<<"enter the no. of elements in an array"<<endl;
    int n;
    cin>>n;
    int arr[n];

    cout<<"enter the elements"<<endl;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int s=0;
    int e=n-1;
    int mid=e+(s-e)/2;
    int ans;
    while(s<e){

        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }
        else{
            e=mid;
            ans=mid;
        }
        mid=e+(s-e)/2;
    }

    cout<<"peak element in an array is "<<arr[mid]<<endl;
    return 0;

}