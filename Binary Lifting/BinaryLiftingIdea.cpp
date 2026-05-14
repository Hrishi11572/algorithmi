#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

// here we implement binary lifting idea : O(N Log N) preprocessing and O(Q * Log K)

const int MAX_NODES = 1e5 + 100; 
const int LOG = 32; 

vector<int> g[MAX_NODES]; 
int parent[MAX_NODES][LOG]; 
int dep[MAX_NODES]; 

void dfs(int node, int par , int depth){
    parent[node][0] = par; // 2^0 th ancestor of node = par 
    dep[node] = depth; 
    
    // populate the preprocessing table 
    for(int i=1 ; i<LOG ; i++){
        if (parent[node][i - 1] != 0) {
            parent[node][i] = parent[parent[node][i-1]][i-1]; 
        } else {
            parent[node][i] = 0; // No such ancestor
        }
    }
    
    // standard DFS 
    for(auto v : g[node]){
        if(v!=par){
            dfs(v,node,depth+1);
        }
    }
}

int getKthAncestor(int node , int k){
    // smart way of quick traversal 
    for(int i=0 ; i<LOG ; i++){
        if(k & (1 << i)){
            node = parent[node][i]; 
            if(node == 0) break ; 
        }
    }    
    return node ; 
}

void solve(){
    int n , q; 
    cin >> n >> q ; 
    
    for(int i=1; i<=n-1 ; i++){
        int a , b ; 
        cin >> a >> b ; 
        g[a].push_back(b); 
        g[b].push_back(a); 
    }
    
    dep[0]=-1; 
    dfs(1,0,0); // call the preprocessing 

    
    while(q--){
        // query : kth ancestor of pth node 
        int p, k; 
        cin >> p >> k; 
        int ancestor = getKthAncestor(p , k); 
        if(ancestor == 0){
            cout << "No such ancestor" << '\n' ; 
        }else{
            cout << ancestor << endl ;   
        } 
    }
}

signed main(){
  ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   // int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}