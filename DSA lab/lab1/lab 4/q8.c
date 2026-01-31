#include <stdio.h>
void Majority(int arr[], int n)
{
    int maxCount = 0;
    int index = -1;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            index = i;
        }
    }

    if (maxCount > n / 2)
        printf("%d\n", arr[index]);
  
    else
        printf("No Majority Element\n");
}
int main()
{    int n;
    printf("enter no you want in array\n");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("element %d: ",i);
        scanf("%d",&arr[i]);
    }
    int k = sizeof(arr) / sizeof(arr[0]);
    Majority(arr, k);
  
    return 0;
}
