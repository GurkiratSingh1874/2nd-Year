#include<iostream>
#include<vector>
#include<list>
#include<queue>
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

    void BFS(Graph g ){
        queue<int> q;
        q.push(0);
        vector<int> bfs;
        int n = V;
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
        cout<<"BFS TRAVERSAL:"<<endl;
        for (auto it : bfs)
        {
            cout << it << endl;
        }
        }

        void dfs(int node, vector<int> &visited)
        {
            visited[node] = 1;
            cout << node << endl;
            for (auto it : adj[node])
            {
                if (!visited[it])
                {
                    dfs(it, visited);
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

    g.BFS(g);
    
    vector<int> visited(g.V, 0);

    cout<<"DFS TRAVERSAL:"<<endl;

    for (int i = 0; i < g.V; i++)
    {
        if (!visited[i])
        {
            g.dfs(i, visited);
        }
    }
    
}

