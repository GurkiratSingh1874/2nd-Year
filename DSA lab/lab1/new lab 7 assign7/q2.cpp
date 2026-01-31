#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node* child;

    Node(int val) : data(val), prev(NULL), next(NULL), child(NULL) {}
};

Node* flatten(Node* head) {
    if (!head) return NULL;

    Node* current = head;
    Node* tail = head;

    while (current) {
        if (current->child) {
            Node* childHead = flatten(current->child); 
            current->next = childHead; 
            if (childHead) {
                childHead->prev = current; 
            }

            
            while (tail->next) {
                tail = tail->next;
            }
            tail->next = current->next; 
            if (current->next) {
                current->next->prev = tail; 
            }
            current->child = NULL; 
        }
        tail = current; 
        current = current->next; 
    }
    return head;
}

void printList(Node* node) {
    while (node != NULL) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;
    head->next->child = new Node(3);
    head->next->child->next = new Node(4);
    head->next->child->next->prev = head->next->child;

    head->next->next = new Node(5);
    head->next->next->prev = head->next;

    cout << "Original Multilevel List: ";
    printList(head);

    head = flatten(head);

    cout << "Flattened List: ";
    printList(head);

    return 0;
}