#include <stdio.h>
int main()
{
    int  m= 5, n = 5,resultsize, i, j;
    printf("enter size of both array\n");
    scanf("%d%d",&m,&n);
    int a[m],b[n];
    for(int i=0;i<m;i++)
    {
        printf("element %d: ",i);
        scanf("%d",&a[i]);
    }
        for(int i=0;i<n;i++)
    {
        printf("element %d: ",i);
        scanf("%d",&b[i]);
    }
    resultsize = m + n;
    int c[resultsize];
    for (i = 0; i < m; i++) {
        c[i] = a[i];
    }
 
    for (i = 0, j = m;
         j < resultsize && i < n; i++, j++) {
        c[j] = b[i];
    }
 
    for (i = 0; i <resultsize; i++) {
        printf("%d ", c[i]);
    }
    return 0;
}
