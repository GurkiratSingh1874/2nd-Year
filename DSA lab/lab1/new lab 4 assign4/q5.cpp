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
    cout<<endl;
}


void remove_duplicates(Node* &head) {
        Node* current = head;
        while (current && current->next) {
            if (current->data == current->next->data) {
                Node* duplicate = current->next;
                current->next = duplicate->next;
                if (duplicate->next) {
                    duplicate->next->prev = current;
                }
                delete duplicate;
            } else {
                current = current->next;
            }
        }
    }

int main(){
    
    Node* head=new Node(10);
    insertAtHead(head,20);
    insertAtHead(head,30);
    insertAtHead(head,40);
    insertAtHead(head,40);
    insertAtHead(head,60);
    insertAtHead(head,70);
    print(head);

    cout<<"linked list after removing duplicate:"<<endl;
    remove_duplicates(head);
    print(head);

    return 0;
}
