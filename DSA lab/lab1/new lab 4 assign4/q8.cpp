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

void merge(Node* &head1 , Node* &head2,Node* &head3){
    
    
    Node* temp1=head1;
    Node* temp2=head2;

    while(temp1 && head2){

        if(temp1->data > temp2->data){
            insertAtHead(head3,temp2->data);
            temp2=temp2->next;
        }
        else{
            
            insertAtHead(head3,temp1->data);
            temp1=temp1->next;
        }
    }
    while(temp1){
        insertAtHead(head3,temp1->data);
        temp1=temp1->next;
    }
    while(temp2){
        insertAtHead(head3,temp2->data);
        temp2=temp2->next;
    }

}


int main(){
    
    Node* head1=new Node(10);
    Node* head2=new Node(20);
    Node* head3=new Node(0);
    insertAtHead(head1,30);
    insertAtHead(head1,50);
    insertAtHead(head1,70);
    insertAtHead(head2,40);
    insertAtHead(head2,60);
    insertAtHead(head2,80);

    print(head1);
    print(head2);


    cout<<"linked list after merge"<<endl;
    merge(head1,head2,head3);
    print(head3);

    return 0;
}

