#include<stdio.h>
struct interest{
    char name[50];
    int age;
    int amount;
    int year;
    int interest;
   
}c;

void print_interest(struct interest c[],int n){
    for(int i=0;i<n;i++){
        if(c[i].age >60){
            c[i].interest=(c[i].amount*c[i].year*12)/100;
        }

    else{
        c[i].interest=(c[i].amount*c[i].year*10)/100;
     }
    }

    printf("name and corresponding simple interest is\n");
    for(int i=0;i<n;i++){
        printf("%s %d \n",c[i].name,c[i].interest);
    }

}

int main(){
    int n;
    printf("enter the no. of citizens ");
    scanf("%d",&n);

    struct interest c[n];

    for(int i=0;i<n;i++){
        printf("enter the name,age , amount , years for interest of person %d:\n",i+1);
        scanf("%s %d %d %d",c[i].name,&c[i].age,&c[i].amount,&c[i].year);
    }

    print_interest(c,n);

}