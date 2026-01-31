#include <iostream>
#include <vector>
using namespace std;
class Graph
{
public:
    int V;
    vector<int> *adj;
    Graph(int n)
    {
        V = n;
        adj = new vector<int>[V];
    }
    void addedge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void dfs(int node, vector<int> &vis)
    {
        vis[node] = 1;
        cout << node << endl;
        for (auto it : adj[node])
        {
            if (!vis[it])
            {
                dfs(it, vis);
            }
        }
    }
};

int main()
{
    Graph g(5);
    g.addedge(0, 1);
    g.addedge(0, 4);
    g.addedge(1, 2);
    g.addedge(1, 3);
    g.addedge(1, 4);
    g.addedge(3, 4);
    vector<int> vis(g.V, 0);
    for (int i = 0; i < g.V; i++)
    {
        if (!vis[i])
        {
            g.dfs(i, vis);
        }
    }
}
