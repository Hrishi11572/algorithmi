#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

vector<vector<pair<int,int>>> g; 
vector<int>vis; 

void solve() {
    int n , m; 
    cin >> n >> m ; 

    g.clear(); // most important -- always clear the ds before starting 
    g.resize(n + 1); 
    vis.assign(n+1 , 0); 

    for(int i=1; i<=m ; i++){
        int u , v ; 
        cin >> u >> v ; 
        g[u].push_back({v , 0}); 
        g[v].push_back({u , 1}); 
    }

    deque<int>dq; 
    vector<int> dist(n + 1 , 1e9 + 7); 
    dq.push_back(1); 
    dist[1] = 0; 

    while(!dq.empty()){
        int node = dq.front(); 
        dq.pop_front(); // take care here

        if(vis[node]) continue; 
        vis[node] = 1; 

        for(auto v : g[node]){
            if(dist[v.first] > dist[node] + v.second){
                dist[v.first] = dist[node] + v.second; 
                if(v.second == 1){
                    dq.push_back(v.first); 
                }else{
                    dq.push_front(v.first); 
                }
            }
        }
    }

    if(dist[n] == 1e9 + 7){
        cout << -1 << endl ;
    } else {
        cout << dist[n] << endl; 
    }
}

int main(){
    int t; 
    cin >> t; 

    while (t--){
        solve(); 
    }
}
