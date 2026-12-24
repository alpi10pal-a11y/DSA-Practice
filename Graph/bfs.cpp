#include<bits/stdc++.h>
using namespace std;

   void BFS(vector<int>adj[],int u ,vector<bool>&visited,vector<int> &result){
   queue<int>q;
   q.push(u);
   visited[u] = true;
   while(!q.empty()){
    int u = q.front();
     q.pop();
     result.push_back(u);
     for(int &v : adj[u]){
        if(!visited[v]){
            q.push(v);
            visited[v] = true;
        }
     }
   }    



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
    vector<int>result;
    vector<bool>visited(V,false);
    BFS(adj,0,visited,result);
    for(int i =0;i<V;i++){
        cout<<result[i];
    }
 return 0;
}