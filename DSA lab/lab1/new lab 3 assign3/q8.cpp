#include <iostream>
#include<string.h>

using namespace std;
class Node{
    public:
        int Pnr;
        char name[20];
        int seatNo;
        Node* next;


        Node(int p, char* n ,int s){
            this->Pnr = p;
            strcpy(this->name,n);
            this->seatNo=s;
            this->next=NULL;
        }
};

void insertAtHead(Node* &head,int Pnr,char* name,int seatNo){
    Node* newNode=new Node(Pnr,name,seatNo);
    newNode->next=head;
    head=newNode;
}

void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<"Pnr_No.:"<<temp->Pnr<<"   ";
        cout<<"Passenger_name:"<<temp->name<<"   ";
        cout<<"Seat_No.:"<<temp->seatNo<<endl;
        temp=temp->next;
    }
    cout<<endl;
}
void searchPassenger(Node* &head,int seat){
    Node* temp=head;
    while(temp!=NULL){
        if(temp->seatNo==seat){
            cout<<"Passenger_Detail:"<<endl;
            cout<<"Passenger_name: "<<temp->name<<endl;
            cout<<"Pnr_no: "<<temp->Pnr<<endl;
            cout<<"Seat_no."<<temp->seatNo<<endl;
            return;
        }
        temp=temp->next;
    }
}

int main(){

    Node* head=new Node(2311,"Gurkirat",210);

    insertAtHead(head,2312,"dilpreet",211);
    insertAtHead(head,2313,"inder",212);
    insertAtHead(head,2314,"harsh",213);
    insertAtHead(head,2315,"basant",214);
    cout<<"Passengers list:"<<endl;
    print(head);

    int sNo;
    cout<<"Enter the seat no.:"<<endl;
    cin>>sNo;
    cout<<endl;
    searchPassenger(head,sNo);
    return 0;

}