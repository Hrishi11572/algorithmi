#include <bits/stdc++.h>
using namespace std; 

bool is_cycle = false; 
vector<vector<int>> g; 
vector<int>vis; 
vector<int>parent; 
vector<int>anyCycle; 

void dfs(int node, int par){
    vis[node] = 2; 
    parent[node] = par; 

    for(auto v : g[node]){
        if(vis[v] == 1){
            dfs(v, node); 
        }else if(vis[v] == 2){
            // first time cyle 
            if(is_cycle == false){
                int curr_node = node; // this is imp. to note as there is back-edge from node to v 
                while(curr_node != v){
                    anyCycle.push_back(curr_node); 
                    curr_node = parent[curr_node]; 
                }
                anyCycle.push_back(curr_node); 
                reverse(anyCycle.begin() , anyCycle.end());
            }
            is_cycle = true; 
        }else{
            // its a cross edge 
        }
    }
    vis[node] = 3; 
}

int main(){
    int n, m ;
    cin >> n >> m ; 

    g.resize(n + 1); 
    vis.assign(n + 1 , 1); 
    parent.assign(n+1 , 0); 

    for(int i=1; i<=m ; i++){
        int u , v; 
        cin >> u >> v ; 
        g[u].push_back(v); 
    }

    for(int i=1; i<=n; i++){
        if(vis[i] == 1){
            dfs(i, 0); 
        }
    }

    cout << is_cycle << endl; 
    return 0; 
}