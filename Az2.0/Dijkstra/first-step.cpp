#include<bits/stdc++.h>
using namespace std; 

int n , m ;
vector<vector<pair<int,int>>> g; 
vector<int>dist; 

void sssp(int src){
    priority_queue<pair<int,int>> q; 
    dist.assign(n+1 , 1e9);   // distance from the source node; 
    vector<int>vis(n+1, 0);
    dist[src] = 0; 
    q.push({0, src});

    while(!q.empty()){
        auto curr = q.top(); 
        int node = curr.second; 

        if(vis[node]) continue;
        vis[node] =1 ;

        for(auto v : g[node]){
            if(dist[v.first] > dist[node] + v.second){
                dist[v.first] = dist[node] + v.second; 
                q.push({-dist[v.first], v.first}); 
            }
        }
        
    }
}

int main(){
    cin >> n >> m ; 
    g.resize(n+1);

    for(int i=0; i<m; i++){
        int a , b , c; 
        cin >> a >> b >> c; 
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }

    int src = 1; 
    sssp(src);


    for(int i=1; i<=n; i++){
        cout << dist[i] << " ";
    }
    cout << endl; 
    return 0;
}