#include<stdio.h>
struct customer{
    int account_number;
    char name[50];
    int balance;
}c;

void printlowbalancecustomer(struct customer c[], int numcustomer) {
    printf("Customers with balance below Rs. 100:\n");
    for (int i = 0; i < numcustomer; i++) {
        if (c[i].balance < 100) {
            printf("Account Number: %d, Name: %s\n", c[i].account_number, c[i].name);
        }
    }
}

void processTransaction(struct customer c[],int i,int amount,int code){
    if (code==1){//deposit
        c[i].balance=c[i].balance+amount;
        printf("Deposit successful,New balance:%d\n",c[i].balance);

    }
    if (code==0){
        if(c[i].balance-amount<100){
            printf("insufficient balance\n");
        }
        else{
            c[i].balance=c[i].balance-amount;
            printf("withdrawl successful,New Balance:%d\n",c[i].balance);
        }
    }
}


int main(){
    int numcustomer;
    printf("enter the no. of customers");
    scanf("%d",&numcustomer);
    struct customer c[numcustomer];

    for (int i = 0; i < numcustomer; i++) {
        printf("Enter account number, name, and balance for customer %d:\n", i + 1);
        scanf("%d %s %d", &c[i].account_number, c[i].name, &c[i].balance);
    }

    printlowbalancecustomer(c,numcustomer);

    int choice;
    printf("Do you want to process a transaction\?(1 for yes and 0 for no)");
    scanf("%d",&choice);

    if(choice==1){
        int accountNumber,amount, code;
        printf("enter accout no.,amount , code(1 for deposit and 0 for withdrawl)");
        scanf("%d %d %d",&accountNumber,&amount,&code);
        for (int i = 0; i < numcustomer; i++)
        {
            if(c[i].account_number==accountNumber){
                processTransaction(c,i,amount,code);
                break;
            }
        }
        


    }

    return 0;
}