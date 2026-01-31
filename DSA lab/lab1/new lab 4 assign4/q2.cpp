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
void reverse(Node* &head,Node* &tail){
     
        Node* prev_node = nullptr;
        Node* current_node = head;
        while (current_node) {
            Node* next_node = current_node->next;
            current_node->next = prev_node;
            current_node->prev = next_node;
            prev_node = current_node;
            current_node = next_node;
        }
        head = prev_node;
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

    cout<<"linked list after reversing is:"<<endl;
    reverse(head,tail);
    print(head);

    return 0;
}

