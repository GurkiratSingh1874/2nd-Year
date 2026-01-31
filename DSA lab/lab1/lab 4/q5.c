#include <stdio.h>
void deleteElement(int arr[], int size, int pos) {
    if (pos < 0 || pos >= size) {
        printf("Invalid position!\n");
        return;
    }
    for (int i = pos; i < (size) - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (size)--;
}

int main() {
    int arr[100];
    int size, pos;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position of the element to delete (0-based index): ");
    scanf("%d", &pos);
    deleteElement(arr, size, pos);
    printf("Array after deletion:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
