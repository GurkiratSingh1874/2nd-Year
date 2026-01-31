#include<stdio.h>
void reverse(int *a,int start,int end)
{
    int temp;
    while(start<end)
    {
        temp=a[start];
        a[start]=a[end];
        a[end]=temp;
        start++;
        end--;
    }
}

int main()
{
    int n,start=0,k;
    printf("enter no you want in array\n");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("element %d: ",i);
        scanf("%d",&a[i]);
    }
    printf("enter steps to rotate\n");
    scanf("%d",&k);
    reverse(a,start,n-1);
    reverse(a,start,k-1);
    reverse(a,k,n-1);
    for(int i=0;i<n;i++)
    {
        printf("element %d: %d\n",i,a[i]);
        
    }
    return 0;
}
