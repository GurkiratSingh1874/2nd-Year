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
void insertAtTail(Node* tail,int d){
    Node* newNode=new Node(d);
    while(tail->next!=NULL){
        tail=tail->next;
    }

    tail->next=newNode;
    newNode->prev=tail;

    tail=newNode;

}

void insertAtPosition(Node* &head,Node* &tail, int d,int position){
    //insert at starting position
    if(position==1){
        insertAtHead(head,d);
        return;
    }

    else{
        int cnt=1;
        Node* temp=head;
        while(cnt<position-1){
            temp=temp->next;
            cnt++;
        }

        Node* newNode=new Node(d);

        newNode->next=temp->next;
        temp->next->prev=newNode;
        temp->next=newNode;
        newNode->prev=temp;
        
    }
}

void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    
    Node* node1=new Node(10);
    Node* head=node1;
    Node* tail=node1;


    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtTail(tail,50);

    insertAtPosition(head,tail,5,3);
    

    print(head);

    return 0;
}