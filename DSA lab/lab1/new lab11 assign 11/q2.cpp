#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


struct Edge {
    int u, v, weight;
    Edge(int u, int v, int weight) : u(u), v(v), weight(weight) {}
};

bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}


int findParent(int vertex, vector<int>& parent) {
    while (vertex != parent[vertex]) {
        vertex = parent[vertex];
    }
    return vertex;
}


void unionVertices(int u, int v, vector<int>& parent) {
    int parentU = findParent(u, parent);
    int parentV = findParent(v, parent);
    parent[parentV] = parentU; 
}


vector<Edge> kruskal(int n, vector<Edge>& edges) {
    
    sort(edges.begin(), edges.end(), compare);

    vector<int> parent(n);
    vector<Edge> mst;

    
    for (int i = 0; i < n; ++i) {
        parent[i] = i;
    }

    for (Edge& edge : edges) {
        
        int parentU = findParent(edge.u, parent);
        int parentV = findParent(edge.v, parent);


        if (parentU != parentV) {
            mst.push_back(edge);
            unionVertices(edge.u, edge.v, parent);
        }
    }

    return mst;
}

int main() {
    int n = 4; 
    vector<Edge> edges = {
        Edge(0, 1, 1), 
        Edge(1, 2, 4),
        Edge(0, 2, 3),
        Edge(2, 3, 2),
        Edge(1, 3, 5)
    };

    vector<Edge> mst = kruskal(n, edges);

    cout << "Edges in the Minimum Spanning Tree:" << endl;
    for (Edge& edge : mst) {
        cout << edge.u << " -- " << edge.v << " == " << edge.weight << endl;
    }

    return 0;
}