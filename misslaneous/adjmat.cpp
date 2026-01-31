#include<iostream>
#include<vector>

using namespace std;

// adjaceny matrix

int main(){

    int vertex , edge;
    cin>>vertex>>edge;

    vector<vector<bool>>AdjMat(vertex,vector<bool>(vertex,0));

    int u, v , weight;

    for(int i=0; i<edge ; i++){
        cin>>u>>v>>weight;
        AdjMat[u][v]=weight;
        AdjMat[v][u]=weight;
    }

    for(int i=0;i<vertex;i++){
        for (int j=0;j<vertex;j++){
            cout<<AdjMat[i][j]<<" ";
        }
        cout<<endl;
    }
}