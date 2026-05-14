#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

vector<vector<int>> g;  
vector<vector<int>> parent;
vector<int>depth; 

void dfs(int node , int par , int dep){
    depth[node] = dep; 
    parent[node][0] = par; 
    
    // pre-processing 
    for(int i=1; i<20; i++){
        parent[node][i] = parent[parent[node][i-1]][i-1]; 
    }
    
    for(auto v : g[node]){
        if(v != par){
            dfs(v,node,dep+1);
        }
    }
}

int lca(int u , int v){
    if(depth[u] < depth[v]){
        swap(u , v); 
    }
    
    for(int i=19 ; i>=0 ; i--){
        if((depth[u]-depth[v])&(1 << i)){
            u = parent[u][i]; 
        }
    }
    
    if(u == v) return u; 
    
    // lift simultaneously
    for(int i=19 ; i>=0 ; i--){
        if(parent[u][i] != parent[v][i]){
            u = parent[u][i]; 
            v = parent[v][i];
        }
    }
    
    // return lca 
    return parent[u][0]; 
}

void solve() {
    int n, q;
    cin >> n; 

    g.assign(n + 1, vector<int>());
    depth.assign(n + 1, 0);
    parent.assign(n + 1, vector<int>(20, 0));

    for(int i=0 ; i<n-1; i++){
        int a , b ; 
        cin >> a >> b ; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }
    //preprocessing 
    dfs(1,0,0); 
    
    cin >> q; 
    while(q--){
        int u , v , newroot; 
        cin >> u >> v >> newroot; 
        int l1 = lca(newroot,u); 
        int l2 = lca(newroot,v); 
        int l3 = lca(u,v); 
        if(l1==l2&&l2==l3){
            cout << l1 << endl ; 
        }else{
            // any two are same and other different 
            if(l1==l3){
                cout << l2 << endl; 
            }else if(l1 == l2){
                cout << l3 << endl ; 
            }else if(l2 == l3){
                cout << l1 << endl ; 
            }
        }
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  int _t;
  cin >> _t;
  while(_t--) {
    solve();
  }
}