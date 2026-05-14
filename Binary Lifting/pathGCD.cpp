#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

vector<int>val; 
vector<vector<int>>g;
vector<vector<int>>parent; 
vector<vector<int>>dp; 
vector<int>depth;  

void dfs(int node, int par , int dep){
    parent[node][0]=par; 
    depth[node]=dep; 
    dp[node][0]=val[node]; 
    
    for(int i=1;i<20;i++){
        parent[node][i] = parent[parent[node][i-1]][i-1]; 
        dp[node][i]= __gcd(dp[node][i-1],dp[parent[node][i-1]][i-1]); 
    }
    
    for(auto v : g[node]){
        if(v != par){
            dfs(v,node,dep+1); 
        }
    }
}

int pathGCD(int u, int v){
    if(depth[u]<depth[v]){
        swap(u,v);
    }
    
    int ans=0; 
    for(int i=19; i>=0; i--){
        if((depth[u]-depth[v])&(1 << i)){ // big mistake : don't use && here 
            ans = __gcd(ans, dp[u][i]); 
            u=parent[u][i]; 
        }
    }
    if(u == v) return __gcd(ans, val[u]); 
    for(int i=19;i>=0;i--){
        if(parent[u][i]!=parent[v][i]){
            ans = __gcd(ans,dp[u][i]); 
            u = parent[u][i]; 
            ans =__gcd(ans , dp[v][i]); 
            v = parent[v][i]; 
        }
    }
    
    ans=__gcd(ans , val[u]); 
    ans= __gcd(ans , val[v]); 
    ans= __gcd(ans , val[parent[u][0]]); 
    
    return ans; 
}

void solve(){
    int n;
    cin >> n;

    val.resize(n+1);
    g.assign(n+1 , vector<int>()); 
    depth.assign(n + 1, 0);
    parent.assign(n + 1, vector<int>(20, 0));
    dp.assign(n+1 , vector<int>(20, 0)); 
    
    for(int i=1; i<=n; i++){
        cin >> val[i];
    }

    for(int i=0; i<n-1; i++){
        int a, b; 
        cin>> a >> b; 
        g[a].push_back(b); 
        g[b].push_back(a);
    }
    // preprocessing 
    dfs(1,0,0); 
    
    int q; 
    cin >> q ; 
    while(q--){
        int x, y ;
        cin >> x >> y; 
        cout << pathGCD(x,y) << endl;
    }
}

signed main(){
  ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}