#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

vector<vector<int>> g; 
vector<int>vis; 

int main(){
    int n ,m; 
    cin >> n >> m; 

    g.resize(n+1);
    vis.assign(n+1 , 0); 

    for(int i=1; i<=m; i++){
        int u , v; 
        cin >> u >> v ; 
        g[u].push_back(v); 
        g[v].push_back(u); 
    }

    // writinng BFS 
    queue<int>q ;
    vector<int>dist(n+1 , 1e9+7); 
    q.push(1); 
    dist[1]=0; 
    
    while(!q.empty()){
        int node = q.front(); 
        q.pop(); 

        if(vis[node]) continue; 
        vis[node] = 1; 

        for(auto v : g[node]){
            if(dist[v] > dist[node]+1){
                dist[v] = dist[node]+1;
                q.push(v);  
            }
        }
    }

    cout << "distances from the node 1" << endl ; 
    for(int u=1; u<=n; u++){
        cout << u << " has a distance : "<< dist[u] << endl; 
    }
}