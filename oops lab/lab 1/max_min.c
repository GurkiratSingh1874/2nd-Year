#include<stdio.h>
int main(){
    int n;
    printf("enter the no. of elements in array\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max=-1;
    for(int i=0; i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int min=1000;
    for(int i=0; i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    
    printf("max element in an array is %d\n",max);
    printf("min element in an array is %d\n",min);
    return 0;
}