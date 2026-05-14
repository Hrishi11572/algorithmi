// Problem : Budget travelling 
/* Super HARD 
    https://maang.in/problems/Budget-Travelling-615?resourceUrl=cs82-cp497-pl3356-rs615&returnUrl=%5B%22%2Fcourses%2FGraphs-from-Zero-to-Pro-82%3Ftab%3Dchapters%22%5D
*/

#include<bits/stdc++.h>
using namespace std; 
using lli=long long; 
#define f first
#define s second 


signed main(){
    int n , m ; 
    cin >> n >> m ;

    vector<vector<pair<int,int>>> g; 
    g.resize(n+1) ; 

    for(int i=1; i<=m; i++){
        int u,v,d;
        cin >> u >> v >> d; 
        g[u].push_back({v,d}); 
        g[v].push_back({u,d}); 
    }

    vector<int>costs(n+1);
    for(int i=1; i<=n ; i++){
        cin >> costs[i];
    }

    int st , en , k; 
    cin >> st >> en >> k; 

    // dijkstra 
    priority_queue< pair<lli,pair<int,int>> > q; // distance , state = (node, petrol)
    vector<vector<int>>dist(n+1 , vector<int>(k+1 , 1e9));  // node, petrol 
    vector<vector<int>>vis(n+1 , vector<int>(k+1 , 0)); // node petrol 
    q.push({0 , {st,0}});
    dist[st][0] = 0 ; 

    while(!q.empty()){
        auto node = q.top(); // -dist , (node, petrol)
        q.pop(); 

        int d = -node.f;
        int n = node.s.f; 
        int petrol = node.s.s ; 

        if(vis[n][petrol]) continue; 
        vis[n][petrol] = 1; 

        for(auto v : g[n]){
            if(petrol >= v.s){
                if(dist[v.f][petrol-v.s] > d + 0){
                    dist[v.f][petrol-v.s] = d + 0; 
                    q.push({-dist[v.f][petrol-v.s] , {v.f , petrol-v.s}}); 
                }
            }
        }
        
        // consider refill 
        if(petrol < k){
            if(dist[n][petrol+1] > d + costs[n]){
                dist[n][petrol+1] = d + costs[n];
                q.push({-dist[n][petrol+1] , {n , petrol+1}}); 
            }            
        }
    }

    cout << dist[en][0] << endl;
}