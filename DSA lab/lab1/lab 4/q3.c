#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    printf("enter no you want in array\n");
    scanf("%d",&n);
    int a[n];
    int first=INT_MIN,second=INT_MIN;
    for(int i=0;i<n;i++)
    {
        printf("element %d: ",i);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]>first)
        {
            second=first;
            first=a[i];
        }
        else if (a[i] > second && a[i] < first)
        { 
            second = a[i]; 
        }
    }   
    printf("second largest element is: %d\n",second); 
    return 0;
}
