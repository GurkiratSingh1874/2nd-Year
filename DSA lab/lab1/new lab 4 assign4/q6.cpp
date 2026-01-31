#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node* prev;

        Node(int d){
            this->data=d;
            this->next=NULL;
            this->prev=NULL;
        }
};

void insertAtHead(Node* &head, int d){
    Node* newNode = new Node(d);
    
    newNode->next=head;
    head->prev=newNode;
    head=newNode;

}

void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

bool palindrome(Node* &head ,Node* &tail){
    Node* start=head;
    Node* end=tail;

    while(start!=NULL && end!=NULL){
        if(start->data!=end->data){
            return false;
        }
        else{
            start=start->next;
            end=end->prev;
        }
    }

    return true;
}

int main(){
    
    Node* node1=new Node(10);
    Node* head=node1;
    Node* tail=node1;

    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtHead(head,40);
    insertAtHead(head,40);
    insertAtHead(head,30);
    insertAtHead(head,20);
    insertAtHead(head,10);

    print(head);


    if(palindrome(head,tail)){
        cout<<"yes, it a palindrome"<<endl;
    }
    else{
        cout<<"it is not a palindrome"<<endl;
    }

    return 0;
}