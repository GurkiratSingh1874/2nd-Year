#include<iostream>
using namespace std;
int main(){
    int n;
    int a;
    int b;
    cout<<"enter the no. of books in shelf"<<endl;
    cin>>n;
    int book[n][2];

    cout<<"enter the shelf no. and book no.:"<<endl;

    for(int i=0 ;i<n;i++){
        for(int j=0; j<2;j++){
            cin>>book[i][j];
        }
    }

   for(int i=0;i<n-1;i++){
        int minindex=i;
        for(int j=i+1;j<n;j++){
            if(book[j][0]<book[minindex][0]){
                minindex=j;
            }
        }
        swap(book[minindex][0],book[i][0]);
        book[i][1]=book[minindex][1];
        
        } 
    cout<<"sorting according to book no. is "<<endl;

    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
        cout<<book[i][j]<<" " ;
        }
        cout<<endl;
    }
    return 0;

}