#include <bits/stdc++.h>

using namespace std; 
vector<vector<int>> g; 
vector<int>vis; 


void dfs(int node){
    vis[node] = 1; 

    for(auto v : g[node]){
        if(!vis[v]){
            dfs(v); 
        }
    }
}


int main(){
    int n , m ;
    cin >> n >> m ; 

    g.clear(); 
    g.resize(n+1);
    vis.assign(n+1 , 0); 

    for(int i=1; i<=m ; i++){
        int u; 
        int v; 
        cin >> u >> v; 
        g[u].push_back(v); 
        g[v].push_back(u); 
    }

    int cnt = 0; 

    for(int i=1; i<=n ; i++){
        if(vis[i] == 0){
            dfs(i); 
            cnt++; 
        }
    }

    cout << cnt-1 << endl; 
}