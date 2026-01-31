#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f

class Graph {
    int V; // No. of vertices
    list<pair<int, int>>* adj; // Adjacency list

public:
    Graph(int V); // Constructor
    void addEdge(int u, int v, int w); // Function to add an edge
    void shortestPath(int src); // Prints shortest paths from src to all other vertices
};

// Allocates memory for adjacency list
Graph::Graph(int V) {
    this->V = V;
    adj = new list<pair<int, int>>[V];
}

void Graph::addEdge(int u, int v, int w) {
    adj[u].push_back(make_pair(v, w));
    adj[v].push_back(make_pair(u, w)); // For undirected graph
}

// Prints shortest paths from src to all other vertices
void Graph::shortestPath(int src) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; // Min-heap priority queue
    vector<int> dist(V, INF); // Distance vector initialized to infinity

    pq.push(make_pair(0, src)); // Insert source itself in priority queue and initialize its distance as 0
    dist[src] = 0;

    while (!pq.empty()) {
        int u = pq.top().second; // The first vertex in pair is the minimum distance vertex
        pq.pop();

        // Iterate through all adjacent vertices of u
        for (auto x : adj[u]) {
            int v = x.first; // Get vertex label
            int weight = x.second; // Get weight of the edge

            // If there is a shorter path to v through u
            if (dist[v] > dist[u] + weight) {
                dist[v] = dist[u] + weight; // Update distance of v
                pq.push(make_pair(dist[v], v)); // Push updated distance to priority queue
            }
        }
    }

    // Print shortest distances stored in dist[]
    printf("Vertex Distance from Source\n");
    for (int i = 0; i < V; ++i)
        printf("%d \t\t %d\n", i, dist[i]);
}

// Driver program to test methods of graph class
int main() {
    int V = 9; // Number of vertices
    Graph g(V); // Create the graph

    // Adding edges to the graph
    g.addEdge(0, 1, 4);
    g.addEdge(0, 7, 8);
    g.addEdge(1, 2, 8);
    g.addEdge(1, 7, 11);
    g.addEdge(2, 3, 7);
    g.addEdge(2, 8, 2);
    g.addEdge(2, 5, 4);
    g.addEdge(3, 4, 9);
    g.addEdge(3, 5, 14);
    g.addEdge(4, 5, 10);
    g.addEdge(5, 6, 2);
    g.addEdge(6, 7, 1);
    g.addEdge(6, 8, 6);
    g.addEdge(7, 8, 7);

    // Finding shortest paths from source vertex 0
    g.shortestPath(0);

    return 0;
}