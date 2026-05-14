#include<bits/stdc++.h>
using namespace std;
using lli = long long;

vector<vector<int>>g ; 
vector<int>visited;
vector<int>topo ;

void dfs(int node){
    visited[node] = 1;

    for(auto c : g[node]){
        if(!visited[c]){
            dfs(c);
        }
    }

    topo.push_back(node);
}

int main(){
    int n , m ;
    cin >> n >> m ; 
    g.resize(n+1);
    visited.assign(n+1,0);

    for(int i=0 ; i<m ; i++){
        int u , v;
        cin >> u >> v ; 
        g[u].push_back(v);
    }

    for(int i=1 ; i<=n ; i++){
        if(!visited[i]){
            dfs(i);
        }
    }

    reverse(topo.begin() , topo.end());

    cout << "TopoLogical Ordering - \n";
    for(auto c : topo){
        cout << c << " ";
    }
    cout << endl;
    return 0;
}