#include <stdio.h>
void Sum_pair(int arr[], int size, int S) {
    int found = 0;
    
    printf("Pairs with sum %d are:\n", S);
    
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] + arr[j] == S) {
                printf("(%d, %d)\n", arr[i], arr[j]);
                found = 1;
            }
        }
    }
    
    if (!found) {
        printf("No pairs found with sum %d.\n", S);
    }
}

int main() {
    int arr[100];
    int size, S;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value of S: ");
    scanf("%d", &S);
    Sum_pair(arr, size, S);

    return 0;
}

