#include<stdio.h>
int main(){
   printf("enter the no. of rows \n");
    int m;
    scanf("%d",&m);
    printf("enter the no. of columns \n");
    int n;
    scanf("%d",&n);
    int arr1[m][n];
    int arr2[m][n];

    printf("enter the elements of array 1\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr1[i][j]);
        }
    }

    printf("enter the elements of array 2\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr2[i][j]);
        }
    }

    printf("addition of 2 arrays is:\n");
    int sum[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    int sub[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            sub[i][j]=arr1[i][j]-arr2[i][j];
        }
    }

    
    printf("subtraction of 2 arrays is:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d ",sub[i][j]);
        }
        printf("\n");
    }
    return 0;
}