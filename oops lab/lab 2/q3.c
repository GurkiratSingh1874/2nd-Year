#include <stdio.h>
# define square(b) b*b


int main(){
inline int sq(int a)
{
    return a*a;
}
int b;
printf("enter a no.");
scanf("%d",&b);

int squ;
squ=sq(b);
printf("square using inline function is %d\n",squ);

printf("square using macros is %d",square(b));
return 0;

}