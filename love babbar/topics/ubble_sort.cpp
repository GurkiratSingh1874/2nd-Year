#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no. of element u want in array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for (int i=0;i<n;i++){
        cin>>arr[i];

    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
        cout<<"array afterr sort is:"<<endl;
        for (int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }

    }