#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter size"<<endl;
    cin>>n;
    int *a;
    a= (int *)malloc(n*sizeof(int));
    if(a==NULL)
    {
        cout<<"memory allocation failed"<<endl;
    }
    else
    {
        cout<<"memory allocated successsfully "<<endl;
    }
    for(int i=0;i<=sizeof(a);i++)
    {
        cin>>a[i];
        cout<<a[i]<<endl;
    }
    return 0;

}
