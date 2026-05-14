// BFS Works for undirected graphs 
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
vector<int>visited ;
vector<int>Distance ; 

void bfs(int src_node){
    queue<int>q; 
    visited[src_node]=1;
    Distance[src_node] = 0;
    
    q.push(src_node);
    
    cout << src_node << " ";
    
    while(!q.empty()){
        int node = q.front();
        q.pop();
        
        for(auto nbs : g[node]){
            if(!visited[nbs]){
                visited[nbs] = 1;
                cout << nbs << " ";
                Distance[nbs] = 1 + Distance[node];
                q.push(nbs);
            }
        }
    }
}

void solve(){
    int n,m;
    cin >> n >> m ; 
    
    g.resize(n+1);
    visited.resize(n+1);
    Distance.resize(n+1);
    
    for(auto c : Distance) c = INT_MAX;
    
    for(int i=0;i<m;i++){
        int u, v;
        cin >> u >> v; 
        // undirected graph 
        g[u].push_back(v);
        g[v].push_back(u);
    }
    
    cout << "Visiting Order in BFS" << endl ;
    bfs(1);
    
    cout << "\nwhich nodes were visited : " << endl ; 
    
    for(int i=1 ; i<=n ; i++){
        cout << i << " " << visited[i] << endl;
    }
    
    cout << "Distance from the source node  : " << 1 << endl;
    for(int i=1 ; i<=n ; i++){
        cout << i << " " << Distance[i] << '\n';
    }
}

int main(){
    solve();
}