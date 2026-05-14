#include<bits/stdc++.h>
using namespace std; 
using lli = long long;
#define INF INT_MAX 

int n , m ; 
vector<vector<pair<int,int>>>g ; 
vector<int>vis ; 
vector<int>dist ; 

void sssp(int src){
  // single source shortest path 
    vis.assign(n+1 , 0); 
    dist.assign(n+1 , INF);
    
    priority_queue<pair<int,int>> q;
    dist[src]=0;
    q.push({0 ,src}); // {dist , node} 
    
    while(!q.empty()){
        int x = q.top().second ; 
        q.pop() ; 
        
        if(vis[x]) continue ; 
        vis[x] = 1; 
        
        for(auto v : g[x]){
            int neigh = v.first ; 
            int cost = v.second ; 
            
            if(dist[neigh] > dist[x]+cost){
                // relaxation  
                dist[neigh] = dist[x] + cost ;
                q.push({-1*dist[neigh] , neigh}); 
            }
        }
    }
}

signed main(){
    cin >> n >> m ;
    
    g.clear(); 
    g.resize(n+1); 
    
    for(int i=0;i<m;i++){
        int a , b, c; 
        cin >> a >> b >> c; 
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }
    
    int src ; cin >> src ;
    sssp(src);
    
    for(int i=1 ; i<=n ; i++){
        cout << i << " : " << dist[i] << "\n";
    }
    cout << endl ; 
} 