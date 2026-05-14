#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

vector<vector<int>>g ; 
vector<int>visited ;

int max_degree;

void dfs(int node){
    visited[node] = true;

    for(auto v : g[node]){
        if(!visited[v]){
            dfs(v);
        }
    }
    max_degree = max(max_degree , (int)g[node].size());
}

void solve() {
    int n;
    cin >> n ; 
    g.resize(n+1);
    visited.resize(n+1);

    max_degree = INT_MIN;

    for(int i=1 ; i<=n-1 ; i++){
      int u, v;  
      cin >> u >> v ; 
      g[u].push_back(v);
      g[v].push_back(u);
    }

    for(int i=1 ; i<=n ; i++){
        if(!visited[i]){
            dfs(i);
        }
    }

    cout << max_degree+1 << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
    solve();
}


/*
    I analysed these cases - 

    // all are undirected graphs 

    1->2->3->4->5->6 : with three colors i could do

    1->2->3->4->2 : with 4 colors i could do : 

    1->2->3->4->5 , 2->6
    at 2, i need 4 colors and then i can reuse these 4 colors

*/