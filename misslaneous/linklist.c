// #include<stdio.h>
// #include<stdlib.h>
// struct list{
//     int val;
//     struct list *next;   
// };
// void transverse(struct list *ptr)
// {
//     while(ptr!=NULL)
//     {
//         printf("%d\n",ptr->val);
//         ptr=ptr->next;
//     }
// }

// int main(){
//     struct list *head=(struct list *)malloc(sizeof(struct list));
//     struct list *n2=(struct list *)malloc(sizeof(struct list));
//     struct list *n3=(struct list *)malloc(sizeof(struct list));
//     struct list *n4=(struct list *)malloc(sizeof(struct list));
//     head->val=5;
//     head->next=n2;
//     n2->val=6;
//     n2->next=n3;
//     n3->val=7;
//     n3->next=n4;
//     n4->val=8;
//     n4->next=NULL;
//     transverse(head);

// }

// C Program to create a Linked List
// #include <stdio.h>
// #include <stdlib.h>

// // Define the structure of Node
// typedef struct Node {
  
//     // Data field. Can add more data according to our need
//     int data;

//     // Pointer to the next node
//     struct Node *next;
// } Node;

// int main() {
  
//     // Create the First Node of the Linked List
//       // This will serve as the head of the list
//     Node *first = (Node *)malloc(sizeof(Node));

//     // Assigning data
//     first->data = 10;

//     // Creating the second node in the list
//     Node *second = (Node *)malloc(sizeof(Node));

//     // Assigning data
//     second->data = 20;

//     // Creating the third node
//     Node *third = (Node *)malloc(sizeof(Node));

//     // Assigning data
//     third->data = 30;

//     // Linking the nodes
//     first->next = second; // This will create: 10 -> 20
//     second->next = third; // This will create: 10 -> 20 -> 30
//     third->next = NULL;   // This will create: 10 -> 20 -> 30 -> NULL

//     printf("Linked List: ");
//     Node* temp = first;
//       while(temp) {
//       printf("%d ", temp->data);
//       temp = temp->next;
//     }

//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// // Node structure
// typedef struct Node {
//   int data; // data field
//   struct Node* next; // address field (pointer to the next node)
// } Node;

// // Function to insert a new node at the end of the list
// void insertAtEnd(Node** head, int value) {
//   Node* newNode = (Node*) malloc(sizeof(Node));
//   newNode->data = value;
//   newNode->next = NULL;

//   if (*head == NULL) {
//     *head = newNode;
//   } else {
//     Node* current = *head;
//     while (current->next != NULL) {
//       current = current->next;
//     }
//     current->next = newNode;
//   }
// }

// // Function to print the linked list
// void print(Node* head) {
//   while (head != NULL) {
//     printf("%d ", head->data);
//     head = head->next;
//   }
//   printf("\n");
// }

// int main() {
//   Node* head = NULL;

//   // Insert some nodes at the end of the list
//   insertAtEnd(&head, 1);
//   insertAtEnd(&head, 2);
//   insertAtEnd(&head, 3);
//   insertAtEnd(&head, 4);
//   insertAtEnd(&head, 5);

// }

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Node structure
typedef struct Node {
  int accountNumber; // account number
  char accountHolderName[50]; // account holder name
  struct Node* next; // address field (pointer to the next node)
} Node;

// Function to insert a new node at the end of the list
void insertAtEnd(Node** head, int accountNumber, char* accountHolderName) {
  Node* newNode = (Node*) malloc(sizeof(Node));
  newNode->accountNumber = accountNumber;
  strcpy(newNode->accountHolderName, accountHolderName);
  newNode->next = NULL;

  if (*head == NULL) {
    *head = newNode;
  } else {
    Node* current = *head;
    while (current->next != NULL) {
      current = current->next;
    }
    current->next = newNode;
  }
}

// Function to search for a specific account number and display the result
void searchAccount(Node* head, int searchAccountNumber) {
  Node* current = head;
  while (current != NULL) {
    if (current->accountNumber == searchAccountNumber) {
      printf("Account Holder Name: %s\n", current->accountHolderName);
      return;
    }
    current = current->next;
  }
  printf("Account not found!\n");
}

int main() {
  Node* head = NULL;

  // Insert 10 bank customers
  insertAtEnd(&head, 101, "John Doe");
  insertAtEnd(&head, 102, "Jane Smith");
  insertAtEnd(&head, 103, "Bob Johnson");
  insertAtEnd(&head, 104, "Alice Brown");
  insertAtEnd(&head, 105, "Mike Davis");
  insertAtEnd(&head, 106, "Emily Taylor");
  insertAtEnd(&head, 107, "Sarah Lee");
  insertAtEnd(&head, 108, "David Kim");
  insertAtEnd(&head, 109, "Lisa Nguyen");
  insertAtEnd(&head, 110, "Kevin White");

  // Search for a specific account number
  int searchAccountNumber;
  printf("Enter account number to search: ");
  scanf("%d", &searchAccountNumber);
  searchAccount(head, searchAccountNumber);

  return 0;
}