#include<iostream>
using namespace std;
class Node{
    int data;
    Node* next;

};


int getLength(Node* head){
    int len=0;
    while(head!=NULL){
        len++;
        head=head->next;
    }

    return len;
}

Node* findMiddle(Node* head){
    int len=getLength(head);
    int ans= (len/2) ;

    Node* temp=head;
    int cnt=0;
    while(cnt < ans){
        temp=temp->next;
        cnt++;
    }

    return temp;
}

// optimal solution  for this question

// empty list = return null
// 1 node = head
// 2 node = head->next

Node * getMiddle(Node* head){
    if(head==NULL || head->next ==NULL){
        return head;
    }

    if (head->next->next==NULL){
        return head->next;
    }

    Node* slow = head;
    Node* fast = head->next;

    while(fast !=  NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
        }

        slow = slow->next;
    }

    return slow;
}