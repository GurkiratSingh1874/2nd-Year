#include<iostream>
#include<string.h>
using namespace std;

class bankAccount{
    public:
        char name[20];
        int accountNo;
        char accountType[20];
        int balanceAmount;

        bankAccount(char* n, int acNo , char* at , int balAmt){
            strcpy(name,n);
            this->accountNo=acNo;
            strcpy(accountType,at);
            this->balanceAmount=balAmt;
        }

        ~bankAccount(){
            cout<<"object had been destroyed"<<endl;
        }

        void deposit(int val){
            balanceAmount=balanceAmount+val;
            cout<<"Balance is:"<<balanceAmount<<endl;
        }

        void withdraw(int val){
            if(balanceAmount<val){
                cout<<"insufficient balance"<<endl;
            }
            else{
            balanceAmount=balanceAmount-val;
            cout<<"Balance is:"<<balanceAmount<<endl;
            }
        }

        void display(bankAccount*account1)
        {
            cout<<"Details:" <<endl<<"Name: "<<account1->name<<"  Balance: "<<"Rs."<<account1->balanceAmount<<endl;
        }
};

int main(){
    bankAccount account1("gurkirat" , 23103060,"savings" , 2000);

    void (bankAccount::*add)(int) = &bankAccount::deposit;
    (account1.*add)(1000);


    account1.display(&account1);
    return 0;
}