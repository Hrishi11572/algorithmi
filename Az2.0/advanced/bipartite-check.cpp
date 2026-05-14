#include <bits/stdc++.h>
using namespace std; 

using lli = long long ; 
vector<vector<int>> g; 
vector<int>vis; 
vector<int>col; 

bool isBipartite = true; 

void dfs(int node , int prev_Col){
    vis[node] = 1; 
    col[node] = prev_Col; 

    for(auto v: g[node]){
        if(!vis[v]){
            dfs(v , !prev_Col);
        }else if(vis[v]){
            if(col[node] == col[v]){
                isBipartite = false; 
            }
        }
    }
}

int main(){
    int n, m; 
    cin >> n >> m; 

    g.clear(); vis.clear(); col.clear();
    g.resize(n+1);
    vis.assign(n+1, 0); 
    col.assign(n+1, 3); 

    for(int i=1; i<=m ; i++){
        int u; 
        int v; 
        cin >> u >> v; 
        g[u].push_back(v); 
        g[v].push_back(u); 
    }

    for(int i=1; i<=n; i++){
        if(!vis[i]){
            dfs(i , 1); 
        }
    }

    if(isBipartite){
        cout << "YES" << endl; 
    }else{
        cout << "NO" << endl; 
    }
}