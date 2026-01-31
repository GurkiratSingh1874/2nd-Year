#include<iostream>
using namespace std;
#include<vector>
#include<queue>

void short_dis(vector<vector<int>>&matrix){
    int n=matrix.size();

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j]== -1){
                matrix[i][j]=INT16_MAX;
            }
        }
    }

    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            for (int j=0;j<n;j++){
                if(matrix[i][k]==INT16_MAX || matrix[k][j]==INT16_MAX){
                    continue;
                }
                matrix[i][j] = min(matrix[i][j] , matrix[i][k]+matrix[k][j]);
            }
        }
    }

     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j]== INT16_MAX){
                matrix[i][j]=-1;
            }
        }
    }
}