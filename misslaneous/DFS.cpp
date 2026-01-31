#include<iostream>
#include<vector>
#include<stack>

using namespace std;

void DFS(int node, vector<int >adj[],vector<int>&ans,vector<bool>visited){
    visited[node]=1;
    ans.push_back(node);

    for(int j=0;j<adj[node].size();j++){
        if(!visited[adj[node][j]]){
            DFS(adj[node][j],adj,ans,visited);
        }
    }
}

vector<int> dfsOfGraph(int V, vector<int> adj[]){
    vector<bool>visited(V,0);
    vector<int>ans;
    DFS(0,adj,ans,visited);
    return ans;
}


// iterative

void dfs(int start) {
        std::unordered_set<int> visited; // Set to keep track of visited nodes
        std::stack<int> stack; // Stack for DFS

        stack.push(start); // Push the starting node onto the stack

        while (!stack.empty()) {
            int node = stack.top(); // Get the top node
            stack.pop(); // Remove the top node from the stack

            // If the node has not been visited
            if (visited.find(node) == visited.end()) {
                std::cout << node << " "; // Process the node (e.g., print it)
                visited.insert(node); // Mark the node as visited

                // Add all unvisited neighbors to the stack
                for (auto it = adjList[node].rbegin(); it != adjList[node].rend(); ++it) {
                    if (visited.find(*it) == visited.end()) {
                        stack.push(*it);
                    }
                }
            }
        }
    }

private:
    int vertices; // Number of vertices
    std::vector<std::vector<int>> adjList; // Adjacency list representation of the graph
};

int main() {
    Graph g(7); // Create a graph with 7 vertices

    // Add edges to the graph
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);

    std::cout << "DFS starting from node 0:\n";
    g.dfs(0); // Perform DFS starting from node 0

    return 0;