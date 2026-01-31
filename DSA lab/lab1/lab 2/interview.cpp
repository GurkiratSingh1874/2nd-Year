#include<iostream>
using namespace std;

int sort(int req[], int ele){
    for(int i=0;i<ele;i++){
        for(int j=0;j<ele-i-1;j++){
            if(req[j]>req[j+1]){
                swap(req[j],req[j+1]);
            }

        }
    }
    return req[0];
}
int main(){
    int n;
    cout<<"enter the no. of ele u want in your array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    

    for(int i=0;i<n;i++){
        int ele=0;
        int req[n-1]={-1};
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                req[ele]=arr[j];
                ele++;
            }
        }
        int c=sort(req,ele);
        cout<<arr[i]<<" --> "<<c<<endl;
    }
    return 0;

}
// int main(){
//     int n;
//     cout<<"enter the no. of ele u want in your array"<<endl;
//     cin>>n;
//     int arr[n];
//     cout<<"enter the elements"<<endl;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
    
//     int min=-1;
//     for(int i=0;i<n;i++){
//         min=[i+1];
//         for(int j=i+2;j<n;j++){
             
//             if(arr[i]<arr[j]&&arr[j]<arr[i+1]){
//                min=arr[j];
//             }
//         }
//         cout<<arr[i]<<"-->"<<min<<endl;
       
//     }
//     return 0;

// }