#include<bits/stdc++.h>
using namespace std;


bool isCycle(vector<int>adj[],int u,vector<bool>&visited,int parent){
    visited[u]= true;
    for(int &v:adj[u]){
        if(v == parent) continue;
        if(visited[v]) return true;
        if(isCycle(adj,v,visited,u)) return true;
    }
    return false;
}

int main(){
    int V,E;
    cin>>V>>E;
    vector<int>adj[V];
    for(int i =0;i<E;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool>visited(V,false);
    // perform dfs
    bool cycle = false;
    for(int i =0;i<V;i++){
        if(!visited[i]){
            cycle = isCycle(adj,i,visited,-1);
        }
    }
    if(cycle){
        cout<<"Cycle found"<<endl;
    }
    else{
        cout<<"No cycle found"<<endl;
    }
}