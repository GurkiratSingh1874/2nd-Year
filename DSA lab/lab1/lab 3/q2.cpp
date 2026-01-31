#include<iostream>
using namespace std;

int main(){
    
    int arr1[4][4];
    int arr2[4][4];

    cout<<"enter the elements of array 1"<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            cin>>arr1[i][j];
        }
    }

    cout<<"enter the elements of array 2"<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            cin>>arr2[i][j];
        }
    }

    cout<<"addition of 2 arrays is:"<<endl;
    int sum[4][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}