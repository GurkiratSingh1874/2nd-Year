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


void remove_odd_elements(Node* &head) {
        Node* current = head;
        while (current) {
            if (current->data % 2 != 0) {
                Node* node_to_remove = current;
                current = current->next;
                if (node_to_remove->prev) {
                    node_to_remove->prev->next = current;
                } else {
                    head = current;
                }
                if (current) {
                    current->prev = node_to_remove->prev;
                }
                delete node_to_remove;
            } else {
                current = current->next;
            }
        }
}

int main(){
    
    Node* head=new Node(1);
    insertAtHead(head,2);
    insertAtHead(head,3);
    insertAtHead(head,4);
    insertAtHead(head,5);
    insertAtHead(head,6);
    insertAtHead(head,7);

    print(head);

    cout<<"link list after removing odd elements:"<<endl;
    remove_odd_elements(head);
    print(head);

    return 0;
}

