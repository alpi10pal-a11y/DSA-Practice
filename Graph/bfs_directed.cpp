// C++ program to print topological sorting of a DAG

#include<bits/stdc++.h>
using namespace std;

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
    queue<int>q;
    vector<int>indegree(V,0);
    for(int u =0;u<V;i++){
        for(int &v:adj[u]){
            indegree[v]++;
        }
    }
    for(int i =0;i<V;i++){
        if(indegree[i] ==0){
            q.push(i);
        }
    }
    int count = 0;
    vector<int>topo;
    while(!q.empty()){
      count++;
        int u = q.front();
        topo.push_back(u);
        q.pop();
        for(int &v:adj[u]){
            indegree[v]--;
            if(indegree[v] == 0) q.push(v);
        }
    }
   if(count!=V){
    cout<<"Cycle found"<<endl;
   }else{
    cout<<"No cycle found"<<endl;
   }
    return 0;
}