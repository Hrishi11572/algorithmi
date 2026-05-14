#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

vector<vector<int>> g; 
vector<int>depth; 
vector<vector<int>>parent; 
vector<lli>val; 

void dfs(int node, int par, int dep){
    depth[node] = dep; 
    parent[node][0]=par; 
    for(int i=1; i<20; i++){
        parent[node][i] = parent[parent[node][i-1]][i-1]; 
    }
    for(auto v : g[node]){
        if(v!=par){
            dfs(v,node ,dep+1); 
        }
    }
}

int lca(int u , int v){
    if(depth[u] < depth[v]){
        swap(u,v); 
    }
    // bring to same level
    for(int i=19 ;i>=0; i--){
        if((depth[u]-depth[v])&(1 << i)){
            u=parent[u][i];
        }
    }
    if(u == v) return u;
    // binary lift 
    for(int i=19; i>=0; i--){
        if(parent[u][i]!=parent[v][i]){
            u=parent[u][i]; 
            v=parent[v][i]; 
        }
    }
    return parent[u][0]; 
}

void addX(int u , int v , int x){
    val[u] += x ; 
    val[v] += x ; 
    int lc = lca(u,v); 
    val[lc] -= x; 
    val[parent[lc][0]] -=x;     
}

void propagate(int node, int par){
    for(auto v : g[node]){
        if(v!=par){
            propagate(v,node);
        }
    }
    val[parent[node][0]] += 1LL*val[node]; 
}

void solve(){
    int n; 
    cin >> n ; 
    
    g.assign(n+1 , vector<int>()); 
    depth.resize(n+1 , 0);
    parent.assign(n+1 , vector<int>(20, 0)); 
    val.assign(n+1 , 0); 
    
    for(int i=1; i<=n-1; i++){
        int a , b ;
        cin >> a >> b ; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }      
    
    // pre-processing 
    dfs(1,0,0); 
    
    int q ; 
    cin >> q ; 
    while(q--){
        int u , v , x ;
        cin >> u >> v >> x ; 
        // call add to init 
        addX(u,v,x);
    }
    
    // propagate 
    propagate(1,0); 
    
    for(int i=1; i<(int)val.size(); i++){
        cout << val[i] << " ";
    }
    cout << endl; 
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}