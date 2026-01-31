#include <iostream>
using namespace std;

// Base class Accounts
class Accounts {
public:
     void displayAccountType() {
        cout<<"this is general account"<<endl;
     } 
};


class SavingAccounts : public Accounts {
public:
    void displayAccountType()  {
        cout << "This is a Savings Account." << endl;
    }
};


class CurrentAccounts : public Accounts {
public:
    void displayAccountType() {
        cout << "This is a Current Account." << endl;
    }
};


class FixedDeposit : public Accounts {
public:
    void displayAccountType()  {
        cout << "This is a Fixed Deposit Account." << endl;
    }
};


class ShortTerm : public FixedDeposit {
public:
    void displayAccountType()  {
        cout << "This is a Short Term Fixed Deposit Account." << endl;
    }
};


class MidTerm : public FixedDeposit {
public:
    void displayAccountType()  {
        cout << "This is a Mid Term Fixed Deposit Account." << endl;
    }
};


class LongTerm : public FixedDeposit {
public:
    void displayAccountType()  {
        cout << "This is a Long Term Fixed Deposit Account." << endl;
    }
};

int main() {
  
    SavingAccounts savings;
    CurrentAccounts current;
    ShortTerm shortTermFD;
    MidTerm midTermFD;
    LongTerm longTermFD;

    // Displaying the type of each account
    savings.displayAccountType();
    current.displayAccountType();
    shortTermFD.displayAccountType();
    midTermFD.displayAccountType();
    longTermFD.displayAccountType();

    return 0;
}
