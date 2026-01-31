#include<iostream>
using namespace std;
int main(){
    int arr1[5]={1,3,4,7,8};
    int arr2[3]={2,6,9};
    int arr3[1]={0};
    int i=0;
    int j=0;
    int k=0;
    while(i<5 && j<3){
        if (arr1[i]<arr2[j]){
            arr3[k++]=arr1[i++];
        }
        else{
            arr3[k++]=arr2[j++];
        }
        
    }
    cout<<"value of k is-"<<k<<endl;
    // copying remaining elements in array
     while( i<5){
        arr3[k++]=arr1[i++];
    }
    while(j<3){
        arr3[k++]=arr2[j++];
    }
    for(int i=0;i<8;i++){
        cout<<arr3[i]<<" ";
    }
    return 0;


}