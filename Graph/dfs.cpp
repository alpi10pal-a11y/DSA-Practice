#include<bits/stdc++.h>
using namespace std;
void DFS(int node,vector<int>adj[],vector<bool>&visited,vector<int>result){
 visited[node] = true;
 result.push_back(node);
 for(int i = 0 ;i<adj[node].size();i++){
    int next = adj[node][i];
    if(!visited[next]){
        DFS(next,adj,visited,result);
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
 vector<bool>visited(V,false);
 vector<int>result;
 DFS(0,adj,visited,result);
 for(int i = 0; i < result.size(); i++){
    cout << result[i] << " ";
}

 return 0;


}
