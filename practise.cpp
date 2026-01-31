#include <iostream>
#include<vector>
using namespace std;

// class Node{
//     int value;
//     Node* next;

//     Node(int d){
//         this->value=d;
//         this->next=NULL;
//     }
// };

// class Node{
//     int data;
//     Node* next;
//     Node* prev;

//     Node(int d){
//         this->data=d;
//         this->next=NULL;
//         this->prev=NULL;
//     }
// };

// class Nodetree{
//     int value;
//     Nodetree* left;
//     Nodetree* right;

//     Nodetree(int d)
//     {
//         this->value=d;
//         this->right=NULL;
//         this->left=NULL;
//     }
// };

class graph{
    int v;
    vector<int> *adj;

    graph(int n){
        this -> v=n;
        adj = new vector<int>[v];
    }

    void edge(int u,int v){
        
    }
};