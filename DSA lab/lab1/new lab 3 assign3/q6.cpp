#include<iostream>
#include<string>

using namespace std;

class Node {
public:
    int accountNumber;
    string accountHolderName;
    Node* next;

    // Constructor
    Node(int accountNumber, string accountHolderName) {
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->next = NULL;
    }
};

void insertAtHead(Node*& head, int accountNumber, string accountHolderName) {
    Node* newNode = new Node(accountNumber, accountHolderName);
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void searchAccount(Node* head, int accountNumber) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->accountNumber == accountNumber) {
            cout << "Account Found!" << endl;
            cout << "Account Number: " << temp->accountNumber << endl;
            cout << "Account Holder Name: " << temp->accountHolderName << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Account Not Found!" << endl;
}

void displayList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << "Account Number: " << temp->accountNumber << "  ";
        cout << "Account Holder Name: " << temp->accountHolderName << endl;
        temp = temp->next;
    }
    cout<<endl;
}

int main() {
    Node* head = NULL;

    // Create 10 bank customers
    insertAtHead(head, 1000, "gurkirat");
    insertAtHead(head, 1010, "inder");
    insertAtHead(head, 1020, "harsh");
    insertAtHead(head, 1030, "dilpreet");
    insertAtHead(head, 1040, "harman");
    insertAtHead(head, 1050, "joban");
    insertAtHead(head, 1060, "jaspreet");
    insertAtHead(head, 1070, "mehak");
    insertAtHead(head, 1080, "mansi");
    insertAtHead(head, 1090, "jasmeet");

    cout << "Bank Customers List:" << endl;
    displayList(head);

    int searchAccountNumber;
    cout << "Enter Account Number to Search: ";
    cin >> searchAccountNumber;

    searchAccount(head, searchAccountNumber);

    return 0;
}