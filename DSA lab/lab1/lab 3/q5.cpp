#include<iostream>
using namespace std;

int main(){

    int arr1[3][3];
    int arr2[3][3];

    cout<<"enter the elements of array 1"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr1[i][j];
        }
    }

    cout<<"enter the elements of array 2"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr2[i][j];
        }
    }

    int mul[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            mul[i][j]=arr1[i][j]*arr2[i][j];
        }
    }

    
    cout<<"subtraction of 2 arrays is:"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<mul[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}