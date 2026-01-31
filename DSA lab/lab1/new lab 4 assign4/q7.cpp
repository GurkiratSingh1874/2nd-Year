#include <iostream>
using namespace std;
struct Node
{
    int data;
   Node *next;
   Node *prev;
};
void insert(Node *&head, int data)
{
   Node *newNode = new Node();
   newNode->data = data;
   newNode->next = NULL;
   newNode->prev = NULL;
   if (head == NULL)
   {
      head = newNode;
      return;
   }
   Node *curr = head;
   while (curr->next != NULL)
   {
      curr = curr->next;
   }
   curr->next = newNode;
   newNode->prev = curr;
}
void transverse(Node *head)
{
   while (head != NULL)
   {
    cout << head->data << " ";
    head = head->next;
  }
   cout << endl;
}
void rotateByN(Node *&head, int pos)
{
   if (pos == 0)
      return;
   Node *curr = head;
   while (pos--)
   {
      curr = curr->next;
   }
   Node *t= curr->prev;
   Node *NewHead = curr;
   t->next = NULL;
   curr->prev = NULL;
   while (curr->next != NULL)
   {
      curr = curr->next;
   }
   curr->next = head;
   head->prev = curr;
   head = NewHead;
}
int main()
{
   Node *head = NULL;
   insert(head, 1);
   insert(head, 2);
   insert(head, 3);
   insert(head, 4);
   insert(head, 5);
   int n = 2;
   cout << "Before Rotation: ";
   transverse(head);
   rotateByN(head, n);
   cout << "After Rotation: ";
   transverse(head);
   return 0;
}