#include<iostream>
using namespace std;
#include<vector>

vector<int> reverse(vector<int>v){
    int s=0;
    int e=v.size()-1;
    while(s<=e){
        swap(v[s],v[e]);
        s=s+1;
        e=e-1;
    
}
return v;
}
int main(){
    vector<int> v;
    v.push_back(4);    
    v.push_back(3);    
    v.push_back(1);    
    v.push_back(7);    
    v.push_back(2);    

    vector<int> ans=reverse(v);
    
    cout<<"array after reverse is"<<endl;
    for(auto i:ans){
        cout<<i<<" ";
    }   
    return 0;
}