#include<iostream>
#include<string.h>

using namespace std;

class Node {
public:
    int rollNo;
    char studentName[50];
    int semester;
    Node* next;

    // Constructor
    Node(int rollNo, char* studentName, int semester) {
        this->rollNo = rollNo;
        strcpy(this->studentName, studentName);
        this->semester = semester;
        this->next = NULL;
    }
};

void insertAtHead(Node*& head, int rollNo, char* studentName, int semester) {
    Node* newNode = new Node(rollNo, studentName, semester);
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void deleteNode(Node*& head, int rollNo) {
    Node* temp = head;
    Node* prev = NULL;
    while (temp != NULL && temp->rollNo != rollNo) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        cout << "Student not found!" << endl;
        return;
    }
    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }
    delete temp;
}

void searchStudent(Node* head, int rollNo) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->rollNo == rollNo) {
            cout << "Student Found!" << endl;
            cout << "Roll No: " << temp->rollNo << endl;
            cout << "Student Name: " << temp->studentName << endl;
            cout << "Semester: " << temp->semester << endl;
            cout<<endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Student Not Found!" << endl;
}

void displayList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << "Roll No: " << temp->rollNo << "  ";
        cout << "Student Name: " << temp->studentName << "  " ;
        cout << "Semester: " << temp->semester << "  "<<endl;
        // cout << "------------------------" << endl;
        temp = temp->next;
    }
    cout<<endl;
}

int main() {
    Node* head = NULL;

    // Create 5 students
    insertAtHead(head, 100, "gurkirat", 1);
    insertAtHead(head, 101, "inder", 2);
    insertAtHead(head, 102, "dilpreet", 3);
    insertAtHead(head, 103, "harsh", 4);
    insertAtHead(head, 104, "basant", 5);

    cout << "Student List:" << endl;
    displayList(head);

    int searchRollNo;
    cout << "Enter Roll No to Search: ";
    cin >> searchRollNo;

    searchStudent(head, searchRollNo);

    // Insert a new student
    insertAtHead(head, 106, "manik", 6);

    cout << "Updated Student List:" << endl;
    displayList(head);

    // Delete the newly added student
    deleteNode(head, 106);

    cout << "Updated Student List after Deletion:" << endl;
    displayList(head);

    return 0;
}