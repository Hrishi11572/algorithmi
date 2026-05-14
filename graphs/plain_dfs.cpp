#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

vector<vector<int>> g;
vector<int>visited ; 

int num_nodes;

void dfs(int node , int col){
    // visit this node ; 
    visited[node] = col;
    num_nodes++;

    for(auto nb : g[node]){
        if(!visited[nb]){
            dfs(nb , col);
        }                                                
    }
}

void solve(){
    int n, e ; // nodes, edges
    cin >> n >> e; 
    
    g.resize(n+1); // g is adjacency list of n+1 nodes : 0,1,2,...n
    visited.resize(n+1);

    for(int i=0; i<e ; i++){
        int a , b; 
        cin >> a >> b ; // nodes between which edge

        g[a].push_back(b);
        // consider undirected graph 
        g[b].push_back(a);
    }

    // counting the number of connected components 
    vector<int>comp_sizes;
    int num_components = 0 ; 
    int col = 1;
    
    for(int i=1; i<=n ; i++){
        if(!visited[i]){
                num_nodes = 0;
                dfs(i,col);
                comp_sizes.push_back(num_nodes);
                num_components++;
                col++;
        }
    }


    cout << "Connected Components :-)" << num_components << endl ; 


    for(int i=1 ; i<= n ; i++){
        cout << visited[i] << " ";
    }
    cout << endl ; 

    // answer ;
    int ans = 0;
    for(int i=0; i<comp_sizes.size() ; i++){
        ans *= comp_sizes[i];
    }

    int val = 0;
    for(int i=0; i<comp_sizes.size(); i++){
        val += ans * (1/comp_sizes[i]);
    }

    cout << val << endl;
}

signed main(){
    solve();
}