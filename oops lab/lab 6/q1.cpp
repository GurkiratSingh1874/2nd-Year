#include<iostream>
using namespace std;

class BankAccount{
     public:
        int account_no;
        int balance;
        static int totalAccounts;

   
       static int getTotalAccounts(){
          return totalAccounts;
       }
        void setData(int accNo, int bal){
            this->account_no=accNo;
            this->balance=bal;

        }

        void getData(){
            cout<<"account details"<<endl;

            cout<<"enter the account no."<<endl;
            cin>>account_no;

            cout<<"enter the balance in account"<<endl;
            cin>>balance;

            totalAccounts++;
 
        }

};

int BankAccount::totalAccounts = 0;


int main(){
    BankAccount c1,c2,c3,c4;
    c1.getData();
    c2.getData();
    // c3.getData();
    // c4.getData();

    cout << "Total accounts: " << BankAccount::getTotalAccounts() <<endl;

}

