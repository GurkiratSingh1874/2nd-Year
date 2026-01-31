// important ques in microsoft

#include<iostream>
using namespace std;
class Node{ 
    int data;
    Node* next;
};

Node* kReverse(Node* head  , int k){
    // base call
    if(head==NULL){
        return NULL;
    }

    // step1; reverse first k nodes

    Node* next=NULL;
    Node* curr=head;
    Node* prev=NULL;
    int count=0;

    while(curr!=NULL && count<k){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        prev=cuur;
        curr=next;
        count++;
    }

    // step2: recursion dekhlega aage ka;

    if(next!=NULL){
        head->next=kReverse(next,k);
    }

    return prev; 
}