#include<bits/stdc++.h>
using namespace std;

int n ;
vector<vector<int>> g; 
vector<int>val; 
vector<vector<int>> dp; 
vector<int>parent;

int rec(int node, int par ,bool is_taken){
    // parent[node] = par; // Removed as it's not used elsewhere

    if(dp[node][is_taken] != -1){
        return dp[node][is_taken]; 
    }

    int ans = 0; 
    if(is_taken == true){
        ans = val[node]; 
        for(auto v : g[node]){
            if(v != par){
                ans += rec(v,node,0); 
            }
        }
    }else{
        for(auto v : g[node]){
            if(v != par){
                ans += max(rec(v, node, 1), rec(v, node, 0));
            }
        }
    }
    return dp[node][is_taken] = ans;
}

int main(){
    cin>>n; 
    g.resize(n+1);
    val.resize(n+1); 

    for(int i=1; i<=n-1; i++){
        int a , b ; 
        cin >> a >> b; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }

    for(int i=1; i<=n; i++){
        int x; cin >> x; 
        val[i] = x; 
    }

    dp.assign(n+1 , vector<int>(2 , -1)); 
    cout << max(rec(1 , 0 , 0), rec(1 , 0, 1)) << endl; 
}