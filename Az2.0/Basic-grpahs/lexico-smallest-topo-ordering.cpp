/* lexicographically smallest topological ordering */
#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

int n , m; 
vector<vector<int>> g; 
vector<int>indeg; 
vector<int>topo; 

void kahn(){
    priority_queue<int>q;  
    for(int i=1; i<=n; i++){
        if(indeg[i] == 0) q.push(-i); 
    }
    
    while(!q.empty()){
        int curr = -q.top(); 
        q.pop(); 
        
        topo.push_back(curr); 

        for(auto v : g[curr]){
            indeg[v]--; 
            if(indeg[v] == 0){
                q.push(-v); 
            }
        }
    }
}

int main () {
    cin >> n >> m; 

    g.resize(n+1); 
    indeg.assign(n+1 , 0); 

    for(int i=1; i<=m; i++){
        int u ; int v; 
        cin >> u >> v; 

        g[u].push_back(v);
        indeg[v]++; 
    }

    kahn(); 

    cout << "Lexicographically smallest topological ordering -\n"; 

    for(auto v : topo){
        cout << v << " "; 
    }
    cout << endl; 
}