#include <iostream>
using namespace std;

class Node{
  public:
    int data;
    Node* next;
  
  Node(int d){
    this->data=d;
    this->next=NULL;
  }
};

void insertAtHead(Node* &head,int d){

  Node* temp=new Node(d);

  temp->next=head;
  head=temp;

}

void print(Node* &head){
  Node* temp=head;
  while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
  }

  cout<<endl;
}

bool searchEle(Node* &head,int ele){
  Node* temp=head;
  while(temp!=NULL){
    if(temp->data!=ele){
      temp=temp->next;   
    }
    else{
      return true;

    }
  }
  return false;

}

int main(){

  Node* head=new Node(10);

  insertAtHead(head,20);
  insertAtHead(head,30);
  insertAtHead(head,40);
  insertAtHead(head,50);
  insertAtHead(head,60);
  insertAtHead(head,70);
  insertAtHead(head,80);
  insertAtHead(head,90);
  insertAtHead(head,100);
  print(head);

  int ele;
  cout<<"enter a element to search in linked list"<<endl;
  cin>>ele;

  if(searchEle(head,ele)){
    cout<<"element is present"<<endl;
  }
  else{
    cout<<"element is not present"<<endl;
  }
  
}