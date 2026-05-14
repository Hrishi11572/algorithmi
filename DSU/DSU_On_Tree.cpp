#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n; 
vector<int> g[100100]; 
vector<int> parent ; 
set<int> colors[100100]; // array of sets 
int ans[100100]; 


int merge(int a , int b){
    if(colors[a].size() < colors[b].size()) swap(a , b); 
    for(auto v : colors[b]){
        colors[a].insert(v); 
    }
    colors[b].clear(); 
    return a ; 
}

int dfs(int node , int par){
    int curr_set = parent[node]; 
    for(auto v : g[node]){
        if(v != par){
            curr_set = merge( curr_set , (v , node)) ; 
        }
    }

    ans[node] = colors[curr_set].size(); 
    return curr_set ; 
}

void solve(){
    int n ; 
    cin >> n ; 

    parent.resize(n+1); 

    for(int i=1 ; i<=n ; i++){
        int x ; 
        cin >> x ; 
        colors[i].insert(x); // node 'i' has the color = x 
        parent[i] = i ; 
    }

    for(int i=1 ; i<=n-1 ; i++){
        int a , b ; 
        cin >> a >> b ; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }

    dfs(1 , 0); 
    for(int i=1 ; i<=n ; i++){
        cout << ans[i] << endl; 
    }
}

signed main(){
    solve();
    return 0; 
}