#include <iostream>
#include <vector>
#include <list>
#include <queue>
#include <stack>

class Graph {
private:
    int V; // Number of vertices
    std::vector<list<int>> adj; // Adjacency list

public:
    // Constructor
    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }

    // Function to add an edge to the graph
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // For undirected graph
    }

    // BFS traversal
    void BFS(int start) {
        vector<bool> visited(V, false);
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal starting from vertex " << start << ": ";

        while (!q.empty()) {
            int vertex = q.front();
            q.pop();
            std::cout << vertex << " ";

            for (int neighbor : adj[vertex]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        cout << std::endl;
    }

    // DFS traversal
    void DFS(int start) {
        std::vector<bool> visited(V, false);
        std::cout << "DFS Traversal starting from vertex " << start << ": ";
        DFSUtil(start, visited);
        std::cout << std::endl;
    }

private:
    // Utility function for DFS
    void DFSUtil(int vertex, std::vector<bool>& visited) {
        visited[vertex] = true;
        std::cout << vertex << " ";

        for (int neighbor : adj[vertex]) {
            if (!visited[neighbor]) {
                DFSUtil(neighbor, visited);
            }
        }
    }
};

int main() {
    Graph g(5); // Create a graph with 5 vertices

    // Adding edges
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    // Perform BFS and DFS
    g.BFS(0); // Start BFS from vertex 0
    g.DFS(0); // Start DFS from vertex 0

    return 0;
}







#include <iostream>

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

// Function to convert BST to DLL
void convertBSTtoDLL(Node* root, Node*& head, Node*& prev) {
    if (root == nullptr) {
        return;
    }

    // Recursively convert the left subtree
    convertBSTtoDLL(root->left, head, prev);

    // Process the current node
    if (prev == nullptr) {
        // This is the first node (smallest element)
        head = root; // Set head of the DLL
    } else {
        // Link the previous node with the current node
        root->left = prev; // Set the left pointer to previous node
        prev->right = root; // Set the right pointer of previous node to current node
    }
    prev = root; // Update the previous node to current node

    // Recursively convert the right subtree
    convertBSTtoDLL(root->right, head, prev);
}

// Function to print the doubly linked list
void printDLL(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        std::cout << current->data << " ";
        current = current->right;
    }
    std::cout << std::endl;
}

// Function to create a new BST node
Node* insert(Node* node, int data) {
    if (node == nullptr) {
        return new Node(data);
    }
    if (data < node->data) {
        node->left = insert(node->left, data);
    } else {
        node->right = insert(node->right, data);
    }
    return node;
}

int main() {
    Node* root = nullptr;
    root = insert(root, 4);
    insert(root, 2);
    insert(root, 5);
    insert(root, 1);
    insert(root, 3);

    Node* head = nullptr;
    Node* prev = nullptr;

    // Convert BST to DLL
    convertBSTtoDLL(root, head, prev);

    // Print the doubly linked list
    std::cout << "Doubly Linked List: ";
    printDLL(head);

    return 0;
}















#include <iostream>
#include <vector>
#include <algorithm>

// Function to find the length of the longest increasing subsequence
int findLengthOfLIS(std::vector<int>& nums) {
    if (nums.empty()) {
        return 0;
    }

    std::vector<int> dp(nums.size(), 1);
    int maxLength = 1;

    for (int i = 1; i < nums.size(); i++) {
        for (int j = 0; j < i; j++) {
            if (nums[i] > nums[j]) {
                dp[i] = std::max(dp[i], dp[j] + 1);
            }
        }
        maxLength = std::max(maxLength, dp[i]);
    }

    return maxLength;
}

int main() {
    std::vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
    int length = findLengthOfLIS(nums);

    std::cout << "Length of the longest increasing subsequence: " << length << std::endl;

    return 0;
}