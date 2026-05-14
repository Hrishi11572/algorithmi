/* 
Description

Given an undirected graph, your task is to determine its girth, i.e., the length of its shortest cycle.
Input Format

The first input line has two integers nn and mm: the number of nodes and edges. The nodes are numbered 1,2,…,n1,2,…,n.

After this, there are mm lines describing the edges. Each line has two integers aa and bb: there is an edge between nodes aa and bb.

You may assume that there is at most one edge between every two nodes.

*/


#include<bits/stdc++.h>
using namespace std; 

int n ,m ; 
vector<vector<int>> g; 
vector<int>dist;

struct Edge{
    int u ; 
    int v; 
}; 

void bfs(int src){
    queue<int>q; 
    dist.assign(n + 1 , 1e9 +7); 
    q.push(src);
    dist[src]=0; 

    while(!q.empty()){
        int node = q.front(); 
        q.pop(); 

        for(auto v : g[node]){
            if(dist[v] > dist[node] + 1){
                dist[v] = dist[node] + 1; 
                q.push(v);
            }
        }
    }
}

void remove_edge(int u, int v) {
    g[u].erase(remove(g[u].begin(), g[u].end(), v), g[u].end());
    g[v].erase(remove(g[v].begin(), g[v].end(), u), g[v].end());
}

void add_edge(int u, int v) {
    g[u].push_back(v);
    g[v].push_back(u);
}

int main(){
    cin >> n >> m; 

    g.resize(n + 1); 
    vector<Edge> edges; 

    for(int i=1; i<=m; i++){
        int u; int v; 
        cin >> u >> v; 
        g[u].push_back(v); 
        g[v].push_back(u);
        edges.push_back({u , v}); 
    }

    int shortestCycle = INT_MAX; 

    for(int i=0; i<m ; i++){
        int u = edges[i].u ; 
        int v = edges[i].v ;

        // remove the edge
        remove_edge(u, v);

        bfs(u); 

        if(dist[v] != 1e9 + 7)
          shortestCycle = min(shortestCycle , 1 + dist[v]);

        // recover edge
        add_edge(u ,v); 
    }

    if(shortestCycle != INT_MAX)
      cout << shortestCycle << endl; 
    else cout << -1 << endl; 
}