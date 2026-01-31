#include<iostream>
using namespace std;
int main(){
    int ele;
    cout<<"enter no. of elements in an array:";
    cin>>ele;
    cout<<"enter the elements"<<endl;

    int arr[ele];
    for(int i=0;i<ele;i++){
        cin>>arr[i];
    }

    
    int max=INT16_MIN;
    int index=-1;
    for(int i=0; i<ele;i++){
        if(arr[i]>max){
            max=arr[i];
            index=i;
        }
    }
    arr[index]=0;
    int remax=INT16_MIN;
    for(int i=0; i<ele;i++){
        if(arr[i]>remax){
            remax=arr[i];
            
        }
    }



    cout<<"second highest no. in an array is "<<remax<<endl;
    
    return 0;

}