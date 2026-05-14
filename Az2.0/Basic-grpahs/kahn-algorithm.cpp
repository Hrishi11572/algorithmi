/* Implementation of Kahn's Algorithm i.e BFS for Topological Ordering */
#include <bits/stdc++.h>
using namespace std; 

int n , m ;
vector<vector<int>> g; 
vector<int> indeg; 
vector<int> topo; 

void kahns(){
    queue<int>q; 
    for(int i=1; i<=n; i++){
        if(indeg[i] == 0) q.push(i);
    }

    while(!q.empty()){
        int curr = q.front(); 
        q.pop();

        // push into topo list 
        topo.push_back(curr);

        for(auto v : g[curr]){
            indeg[v]--; 
            if(indeg[v] == 0){
                q.push(v);
            }
        }
    }
}

int main(){
    cin >> n >> m ; 

    g.resize(n+1);
    indeg.assign(n+1 , 0);

    for(int i=0; i<m; i++){
        int u; int v; 
        cin >> u >> v; 
        g[u].push_back(v);
        indeg[v]++; 
    }

    kahns();

    /* If the size of the topo array is NOT n , then it means the graph has a cycle ! */

    for(auto v: topo){
        cout << v << " ";
    }
    cout << '\n';
}