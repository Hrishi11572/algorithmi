#include <bits/stdc++.h>
using namespace std; 

using lli = long long;

vector<vector<int>>g; 
vector<int>vis; 

void dfs(int node, int& col){
    vis[node] = col; 

    for(auto v : g[node]){
        if(!vis[v]){
            dfs(v, col);
        }
    }
}

int main(){
    int n , m , q; 
    cin >> n >> m >> q; 

    g.resize(n+1); 
    vis.assign(n+1, 0);

    for(int i=1; i<=m; i++){
        int u , v;
        cin >> u >> v; 
        g[u].push_back(v); 
        g[v].push_back(u);
    }

    int col=1; 
    for(int i=1; i<=n; i++){
        if(!vis[i]){
            dfs(i, col); 
            col++; 
        }
    }
    
    map<int,int>mp; 

    for(auto v : vis){
        mp[v]++; 
    }

    while(q--){
        int ch; 
        cin >> ch; 

        if(ch == 1){
            int x; 
            cin >> x; 
            // print size
            int curr_col = vis[x]; 
            cout << mp[curr_col] << endl; 
        }else{
            int x, y;
            cin >> x >> y; 
            // yes, no 
            if(vis[x] == vis[y]){
                cout << "YES" << endl; 
            }else{
                cout << "NO" << endl; 
            }
        }
    }
    return 0; 
}