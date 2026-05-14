#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

int n , m ; 
vector<vector<int>> g; 
vector<int>topo; 
vector<int>indeg; 

void kahn(){
    priority_queue<int>q; 
    for(int i=1; i<=n; i++){
        if(indeg[i] == 0){
            q.push(-i); 
        }
    }

    while(!q.empty()){
        int node = -q.top();
        q.pop(); 

        topo.push_back(node);

        for(auto v : g[node]){
            indeg[v]--; 
            if(indeg[v] == 0){
                q.push(-v);
            }
        }
    }
}

int main(){
    cin >> n >> m ; 

    g.resize(n + 1); 
    indeg.resize(n + 1); 

    for(int i=1; i<=m; i++){
        int u ; int v ; 
        cin >> u >> v; 
        g[u].push_back(v); 
        indeg[v]++; 
    }

    kahn();

    for(auto v : topo){
        cout << v << " ";
    }
    cout << endl; 
}