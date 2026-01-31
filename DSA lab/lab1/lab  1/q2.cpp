#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no. of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int search;
    cout<<"enter the no. you want to search in the array"<<endl;
    cin>>search;
    int ans=0;
    int index;
    for(int i=0;i<n;i++){
        if(arr[i]==search){
            ans=1;
            index=i;
            break;
        }
    }
    if(ans==1){
        cout<<"element is present at index "<<index<<endl;
    }
    else{
        cout<<"element is not present in an array"<<endl;
    }
    return 0;

}