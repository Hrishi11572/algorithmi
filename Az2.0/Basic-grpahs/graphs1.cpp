#include<bits/stdc++.h>
using namespace std; 

using lli = long long;
vector<vector<int>> g;
vector<int>vis; 

void dfs(int node, int& comp_size){
    vis[node]=1; 
    comp_size++;

    for(auto v: g[node]){
        if(!vis[v]){
            // go and visit it  
            dfs(v , comp_size); 
        }
    }
}

int main(){
    int n , m ; 
    cin >> n >> m ; 
 
    g.resize(n+1); // n, nodes .. 1 indexing 
    vis.assign(n+1, 0); 


    for(int i=1; i<=m; i++){
        // m edges 
        int u, v;
        cin >> u >> v; 

        g[u].push_back(v); 
        g[v].push_back(u); 
    }

    vector<int>comp_sizes; 

    for(int i=1; i<=n; i++){
        if(!vis[i]){
            int comp_size=0; 
            dfs(i, comp_size); 
            comp_sizes.push_back(comp_size); 
        }
    }

    // compute the sum of all pair products 
    int sum = 0; 
    int sum_sq=0; 
   for(auto s: comp_sizes){
        sum += s; 
        sum_sq += s*s; 
   }

   cout << ((sum*sum) - sum_sq)/2 << endl; 
}

// (x + y + z + t)**2 - (x**2 + y**2 + z**2 + t**2) / 2 = (xy + xz + xt + yz + tz)
