
#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue: a = %d, b = %d\n", a, b);
}

void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference: a = %d, b = %d\n", *a, *b);
}


int main() {
    int a ;
    int b ;
    printf("a=");
    scanf("%d",&a);

    printf("b=");
    scanf("%d",&b);

    printf("Original values: a = %d, b = %d\n", a, b);

  
    swapByValue(a, b);
    printf("After swapByValue: a = %d, b = %d\n", a, b);

    
    swapByReference(&a, &b);
    printf("After swapByReference: a = %d, b = %d\n", a, b);

   

    return 0;
}