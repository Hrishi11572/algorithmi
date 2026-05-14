/*
    In an unweighted digraph, find the number of single source shortest paths 
    The dp state idea in use 
*/
#include<bits/stdc++.h>
using namespace std; 

signed main(){
    int n ,m;
    cin >> n >> m ; 
    
    vector<vector<int>> g; 
    g.resize(n+1); 
    
    for(int i=0; i<m; i++){
        int a,b; 
        cin >> a >> b ; 
        g[a].push_back(b); // directed graph 
    }
    
    vector<int>dp(n+1,0);
    vector<int>dist(n+1, 1e9);
    vector<int>vis(n+1, 0);
    
    queue<int>q ; 
    q.push(1);
    dist[1]=0; 
    dp[1]=1;
    
    while(!q.empty()){
        int node = q.front();
        q.pop(); 
        
        if(vis[node]) continue;
        vis[node]=1;
        
        for(auto v : g[node]){
            if(dist[v] > dist[node] + 1){
                dist[v] = dist[node] +1 ; 
                dp[v] = dp[node];
                q.push(v);
            }else if(dist[v] == dist[node] + 1){
                dp[v] += dp[node];
            }
        }
    }
    
    cout << dp[n] << endl ; 
}