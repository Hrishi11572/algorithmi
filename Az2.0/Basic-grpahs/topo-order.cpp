#include<bits/stdc++.h>
using namespace std; 

vector<vector<int>> g; 
vector<int>vis; 
vector<int> topo; 

void dfs(int node){
    vis[node] = 1; 

    for(auto v : g[node]){
        if(!vis[v]){
            dfs(v);
        }
    }
    
    topo.push_back(node);
}

int main(){
    int n , m ;
    cin >> n >> m; 

    g.resize(n+1);
    vis.assign(n+1 , 0);

    for(int i=0; i<m; i++){
        int u , v ;
        cin >> u >> v ; 
        g[u].push_back(v); 
    }

    for(int i=1; i<=n; i++){
        if(!vis[i]){
            dfs(i);
        }
    }

    reverse(topo.begin() , topo.end()); 

    for(auto v : topo){
        cout << v << " "; 
    }
    cout << '\n';
}
// longest path in a DAG -- dp / reverse topo ordering