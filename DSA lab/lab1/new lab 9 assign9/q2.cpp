#include <iostream>
using namespace std;
struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) : value(val), left(nullptr), right(nullptr) {}
};

void preOrder(TreeNode* root) {
    if (root != nullptr) {
        cout << root->value << " "; 
        preOrder(root->left);        
        preOrder(root->right);       
    }
}

void inOrder(TreeNode* root) {
    if (root != nullptr) {
        inOrder(root->left);        
        cout << root->value << " ";
        inOrder(root->right);   
    }
}
void postOrder(TreeNode* root) {
    if (root != nullptr) {
        postOrder(root->left);       
        postOrder(root->right);      
        cout << root->value << " ";   
    }
}

int main() {

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    cout << "Pre-order Traversal: ";
    preOrder(root);  
    cout << endl;

    cout << "In-order Traversal: ";
    inOrder(root);  
    cout << endl;

    cout << "Post-order Traversal: ";
    postOrder(root);
    cout << endl;
    
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}

