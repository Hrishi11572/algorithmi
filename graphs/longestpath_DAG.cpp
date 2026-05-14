#include<bits/stdc++.h>
using namespace std;
using lli = long long;

vector<vector<int>>g ; 
vector<int>visited;
vector<int>topo ;

void dfs(int node){
    visited[node] = 1;

    for(auto c : g[node]){
        if(!visited[c]){
            dfs(c);
        }
    }

    topo.push_back(node);
}

int dp[100100];

int rec(int node){ // longest path starting from node
    if(dp[node]!=-1) return dp[node];
    int ans = 1;

    for(auto c : g[node]){
        ans = max(ans  , 1 + rec(c));
    }

    return dp[node]= ans ;
}

int main(){
    int n , m ;
    cin >> n >> m ; 
    g.resize(n+1);
    visited.assign(n+1,0);

    for(int i=0 ; i<m ; i++){
        int u , v;
        cin >> u >> v ; 
        g[u].push_back(v);
    }

    memset(dp , -1 , sizeof(dp));

    int ans = 0;  
    for(int i=1 ; i<=n; i++){
        ans = max(ans , rec(i));
    }

    cout << ans << endl ;

    /* 
    |---ITERATIVE SOLUTION---|

    for(int i=1 ; i<=n ; i++){
        if(!visited[i]){
            dfs(i);
        }
    }

    int final = 0;
    for(auto node : topo){
        int ans = 1;
        for(auto v : g[node]){
            ans  = max(ans , 1 + dp[v]);
        }
        dp[node] = ans;
        final = max(final , dp[node]);
    }
    cout << final  << endl;
    
    */

    return 0;
}