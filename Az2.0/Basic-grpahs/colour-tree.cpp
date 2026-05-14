#include <bits/stdc++.h>
using namespace std; 

using lli =long long;

vector<vector<int>> g; 
vector<int> vis; 


int main(){
    int n ;
    cin >> n; 

    g.resize(n + 1);
    vis.assign(n+1, 0); 

    for(int i=1; i<=n-1; i++){
        int u, v;
        cin >> u >> v; 

        g[u].push_back(v); 
        g[v].push_back(u);
    }

    int max_col = INT_MIN; 
    for(int i=1; i<=n; i++){
        max_col = max(max_col , (int)g[i].size() + 1);
    }

    cout << max_col << endl; 
    return 0; 
}