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

void search(Node* &head, Node*&tail,int pos){
    Node* temp=tail;
    int cnt=1;
    while(cnt<=pos-1){
        temp=temp->prev;
        cnt++;
    }
    cout<<"Node is:"<<temp->data<<endl;
}

int main(){
    
    Node* node1=new Node(10);
    Node* head=node1;
    Node* tail=node1;
    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtHead(head,40);
    insertAtHead(head,50);
    insertAtHead(head,60);
    insertAtHead(head,70);

    print(head);

    int ele;
    cout<<"find the node to be find"<<endl;
    cin>>ele;

    search(head,tail,ele);

    return 0;
}