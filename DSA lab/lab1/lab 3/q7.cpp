#include<iostream>
using namespace std;

int main(){
    int rows;
    int columns;
    cout<<"enter the no. of rows:"<<endl;
    cin>>rows;

    cout<<"enter the no. of columns:"<<endl;
    cin>>columns;

    int arr[rows][columns];

    cout<<"enter the elements"<<endl;

    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"transpose of array is:"<<endl;

    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }

    return 0;
}