#include<iostream>
using namespace std;

int main(){
    

    int arr[5][5];

    cout<<"enter the elements"<<endl;

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"array is:"<<endl;

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}