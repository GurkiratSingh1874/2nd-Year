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
    for(int i=0;i<n-1;i++){
        int minindex=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minindex]){
                minindex=j;
            }
        }
        swap(arr[minindex],arr[i]);
        }
        
        cout<<"array afterr sort is:"<<endl;
        for (int i=0;i<n;i++){
            cout<<arr[i]<<"\n";
        }

    }
    
