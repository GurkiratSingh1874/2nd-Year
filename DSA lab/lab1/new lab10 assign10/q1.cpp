#include <iostream>
#include <vector>
#include <queue>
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
    queue<int> q;
    q.push(0);
    vector<int> bfs;
    int n = g.V;
    vector<int> vis(n, 0);
    vis[0] = 1;
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        bfs.push_back(node);
        vis[node] = 1;
        for (auto it : g.adj[node])
        {
            if (!vis[it])
            {
                q.push(it);
                vis[it] = 1;
            }
        }
    }
    for (auto it : bfs)
    {
        cout << it << endl;
    }
}
