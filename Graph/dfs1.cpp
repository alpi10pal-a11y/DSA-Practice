#include <iostream.bits/stdc++.h>
using namespace std;

 void DFS(vector<int>adj[],int u ,vector<bool> &visited,vector<int> &result){
  visited[u] = true;
  result.push_back(u);
  for(int &v: adj[u]){
    if(!visited[v]){
        DFS(adj,v,visited,result);
    }
  }
 }


int main(){
    int V,E;
    cin>>V>>E;
    vector<int>adj[V];
    for(int i =0;i<E;i++){
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
  vector<int>result;
  vector<bool>visited(V,false);
    DFS(adj,0,visited,result);
    for(int i =0;i<V;i++){
        cout<<result[i]<<" ";
    }
}