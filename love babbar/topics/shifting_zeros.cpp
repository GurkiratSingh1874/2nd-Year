#include<iostream>
using namespace std;
int main(){
    int arr[6]={1,0,5,0,7,2};
    int nonzero=0;
    for(int j=0;j<6;j++){
        if(arr[j]!=0){
            swap(arr[j],arr[nonzero]);
            nonzero++;
        }
    }
    cout<<"array after shift"<<endl;
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}