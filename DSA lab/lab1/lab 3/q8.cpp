#include<iostream>
using namespace std;



int main(){
    int n;
    
    cout<<"enter the no. of rows and columns"<<endl;
    cin>>n;

    

    int arr[n][n];

    cout<<"enter the elements"<<endl;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    

   int flag=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]!=arr[j][i])
                {
                    flag=1;
                    break;
                }
        }
    }
    if(flag)
    {
        cout<<"your matrice is not symmetric "<<endl;
    }
    else
    {
        cout<<"your matrice is symmetric"<<endl;
    }

    



    return 0;
}