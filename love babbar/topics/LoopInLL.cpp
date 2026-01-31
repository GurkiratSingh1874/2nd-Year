#include<iostream>
#include<map>
using namespace std;

class Node{
    int data;
    Node* next;
};

bool floydLoop(Node* head){
    if(head==NULL){
        return NULL;
    }

    Node* slow=head;
    Node* fast=head;

    while(slow!=NULL && fast!=NULL){

        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
        }
        slow=slow->next;

        if(slow==fast){
            cout<<"present at"<<slow->data<<endl; 
            return slow
        }
    }
    return NULL;
}

bool detectLoop(Node* head){
    if (head == NULL ){
        return false;
    }

    map<Node*,bool>visited;

    Node* temp=head;

    while(temp!=NULL){

        //cycle is present
        if(visited[temp]==true){
            return true;
        }

        visited[temp]=true;
        temp=temp->next;
    }
    return false;
}