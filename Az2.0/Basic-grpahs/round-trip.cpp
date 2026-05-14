/* VERY - VERY - GOOD QUESTION, CYCLE DETECTION IN AN UNDIRECTED GRAPH !!  */

#include <bits/stdc++.h>
using namespace std; 

using lli = long long;

vector<vector<int>> g; 
vector<int>vis; 
vector<int>parent; 
bool is_cycle = false; 


void dfs(int node , int par){
    vis[node] = 2; 
    parent[node] = par; 

    for(auto v : g[node]){
        if(vis[v] == 1 && v != parent[node]){
            dfs(v, node);
        }else if(vis[v] == 2 && v != parent[node]){
            is_cycle = true;
        }else{
            // do nothing
        }
    }
    vis[node] = 3; 
}

int main(){
    int n , m ; 
    cin >> n >> m ; 

    g.clear(); vis.clear();
    g.resize(n+1); 
    vis.assign(n+1 , 1);
    parent.assign(n+1 , 0);
    
    for(int i=1; i<=m ; i++){
        int u; 
        int v; 
        cin >> u; cin >> v; 
        g[u].push_back(v); 
        g[v].push_back(u);
    }

    for(int i=1; i<=n; i++){
        if(vis[i]==1){
            dfs(i,0);
        }
    }

    if(is_cycle){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl; 
    }
}