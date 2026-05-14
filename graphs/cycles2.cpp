// code for undirected graph

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

vector<vector<int>>g ;
vector<int>color ;
vector<int>parent;
bool foundCycle = false;

void dfs(int node , int par){
    parent[node] = par;
    color[node] = 2;

    for(auto x : g[node]){
        if(color[x] == 1){
            dfs(x , node);
        }else if(color[x] == 2 and parent[node] != x){
            foundCycle = true;
        }
    }
    color[node] = 3 ;
}

void solve() {
    int n , m ; 
    cin >> n >> m ;

    g.resize(n+1);
    color.assign(n+1,1);
    parent.assign(n+1, 0);

    for(int i=0; i<m ; i++){
        int u , v ;
        cin >> u >> v ; 
        g[u].push_back(v);
        g[v].push_back(u);
    }

    for(int i=1; i<=n ; i++){
        if(color[i] == 1){
            dfs(i,0);
        }
    }

    if(foundCycle){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
    solve();
}