#include<iostream>
using namespace std;

 int firstOccurence(int arr[],int n,int k)
{
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
    int ans=-1;
    while(s<=e){
        if(arr[mid]==k){
            ans=mid;
            e=mid-1;


        }
        else if(arr[mid]>k){
            e=mid-1;
        }
        else if(arr[mid]<k){
            s=mid+1;
        }
        mid=s+(e-s)/2;
                  
    }
     return ans;
}

int lastOccurence(int arr[],int n,int k)
{
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
    int ans=-1;
    while(s<=e){
        if(arr[mid]==k){
            ans=mid;
            s=mid+1;

        }
        else if(arr[mid]>k){
            e=mid-1;
        }
        else if(arr[mid]<k){
            s=mid+1;
        }
         mid=s+(e-s)/2;
                  
     }
    return ans;
}
int main()
{
    int arr[5]={1,2,3,3,5};

    cout<<"enter the key you want to search"<<endl;
    int key;
    cin>>key;
    int first=firstOccurence(arr,5,key);
    int last=lastOccurence(arr,5,key);
    cout<<"the first occurence of "<<key<<"is at Index"<<first<<endl;
    cout<<"the last occurence of "<<key<<"is at Index"<<last<<endl;
    return 0;


}