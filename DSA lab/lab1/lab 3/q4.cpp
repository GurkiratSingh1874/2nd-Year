#include<iostream>
using namespace std;

int main(){
    int arr[3][3];

    cout<<"enter the elements of array "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            arr[i][j]*=5;
        }
    }

    cout<<"arrau after multiplication is"<<endl;
     for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}