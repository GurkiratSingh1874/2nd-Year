#include <iostream>
#include <stack>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

struct DLLNode {
    int data;
    DLLNode* prev;
    DLLNode* next;

    DLLNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class BSTToDLL {
public:
    DLLNode* convertToDLL(TreeNode* root) {
        if (!root) return nullptr;

        
        stack<TreeNode*> stack;
        TreeNode* current = root;
        DLLNode* head = nullptr;
        DLLNode* prev = nullptr;

        while (current != nullptr || !stack.empty()) {
            
            while (current != nullptr) {
                stack.push(current);
                current = current->left;
            }

            
            current = stack.top();
            stack.pop();

            
            DLLNode* newNode = new DLLNode(current->data);

            
            if (!head) {
                head = newNode;
            } else {
                
                prev->next = newNode;
                newNode->prev = prev;
            }


            prev = newNode;


            current = current->right;
        }

        return head;
    }

    void printDLL(DLLNode* head) {
        DLLNode* current = head;
        while (current) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

int main() {
    // Create a sample BST
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);

    BSTToDLL converter;
    DLLNode* head = converter.convertToDLL(root);
    
    
    converter.printDLL(head);

    
    return 0;
}