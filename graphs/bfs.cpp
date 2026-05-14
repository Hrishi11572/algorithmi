#include<bits/stdc++.h>
using namespace std; 
using lli = long long;
#define INF INT_MAX 

int n  , m ; 
vector<vector<int>>g ; 
vector<int>vis ; 
vector<int>dist ; 

void sssp(int src){
  // single source shortest path 
    vis.assign(n+1 , 0); 
    dist.assign(n+1 , INF);
    
    std::queue<int> q;
    dist[src]=0;
    q.push(src); 
    
    while(!q.empty()){
        int x = q.front() ; 
        q.pop() ; 
        
        if(vis[x]) continue ; 
        vis[x] = 1; 
        
        for(auto v : g[x]){
            if(dist[v] > dist[x]+1){
                // relaxation  
                dist[v] = dist[x] + 1 ;
                q.push(v) ;
            }
        }
    }
}

signed main(){
    cin >> n >> m ;
    
    g.clear(); // needed when multiple test cases 
    g.resize(n+1); 
    
    for(int i=0;i<m;i++){
        int a , b ; 
        cin >> a >> b ; 
        g[a].push_back(b);
        g[b].push_back(a);
    }
    
    int src ; cin >> src ;
    sssp(src);
    
    for(int i=1 ; i<=n ; i++){
        cout << i << " : " << dist[i] << "\n";
    }
    cout << endl ; 
}