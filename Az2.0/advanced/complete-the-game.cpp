#include <bits/stdc++.h>
using namespace std; 
#define MOD 1000000007

using lli = long long; 
int n ,m ;
vector<vector<int>> g; 
vector<int> dp; 


int rec(int node){
    if(node == n) return 1; 
    
    if(dp[node] != -1) return dp[node]; 

    int ans = 0; 
    for(auto v : g[node]){
        ans = ( ans + rec(v) )%MOD; 
    }
    
    return dp[node] = ans; 
}

int main() {
    cin >> n >> m; 

    g.resize(n+1);
    dp.assign(n+1 , -1); 

    for(int i=1; i<=m; i++){
        int a ,b; 
        cin >> a >> b ; 
        g[a].push_back(b); 
    }

    cout << rec(1) << endl; 
}