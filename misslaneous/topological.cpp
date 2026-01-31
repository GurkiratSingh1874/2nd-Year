#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<stack>
#include<queue>
using namespace std;

void topsort(int node, vector<bool>&visited,stack<int>s,unordered_map<int, list<int>>adj){
    visited[node]=1;

    for(auto neighbout:adj[node]){
        if(!visited[neighbout])
            topsort(neighbout,visited,s,adj);
    }

    s.push(node);
}

vector<int> topologicalSort(vector<vector<int>>&edges, int v, int e){
    // create adj list
    unordered_map<int,list<int>>adj;
    for(int i=0; i<e ;i++){
        int u= edges[i][0];
        int v= edges[i][1];

        adj[u].push_back(v);

    }

    //call dfs topological sort for all commponents
    vector<bool>visited(v);
    stack<int> s;

    for(int i=0; i<v; i++){
        if(!visited[i])
            topsort(i,visited,s,adj);
        
    }
    vector<int>ans;

    while(!s.empty()){
        ans.push_back(s.top());
        s.pop();
    }

    return ans;


}

// using kahn's algo

vector<int> topSort(vector<vector<int>>edge,int v,int e)
{
//find all indegrees
unordered_map<int,list<int>>adj1;
for(int i=0;i<e;i++){
    int u=edges[i][0];
    int v=edges[i][1];
    adj1[u].push_back(v);
}

vector<int> indegree(v);

for(auto i:adj1){
    for(auto j:i.second){
        indegree[j]++;
    }
}

// 0 indegree walo ko queue me push kro

queue<int>q;
for(int i=0 ; i<v ;i++){
    if(indegree[i]==0){
        q.push(i);
    }
}

//do bfs

vector<int>ans;
while(!q.empty()){
    int front=q.front();
    q.pop();

    ans.push_back(front);

    for(auto neighbour:adj1[front]){
        indegree[neighbour]--;
        if(indegree[neighbour]==0){
            q.push(neighbour);
        }
    }
}
return ans;
}






