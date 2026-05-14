#include<bits/stdc++.h>
using namespace std; 

int n , m ;
vector<vector<int>> g; 
vector<vector<int>>vis; 

int dx[4] = {0, 0 , 1 , -1}; 
int dy[4] = {1 ,-1, 0 , 0}; 

int compSIZE = 0; 

void dfs1(int r, int c){ 
    if(g[r][c] == 1) return; 
    vis[r][c] = 1; 
    compSIZE++;

    for(int k=0; k<4 ; k++){
        int nr = r + dx[k]; 
        int nc = c + dy[k]; 

        if(nr>=0 && nr<n && nc>=0 && nc<m && vis[nr][nc] == 0){ //in dfs we always check if the node is visited earlier or not, other-wise we may get time limit exceeded, as in dfs it is mandatory to visit a node only once
            dfs1(nr , nc);  
        }
    }
}

void dfs2(int r , int c , int val){
    if(g[r][c] == 1) return ; 
    // warna 

    g[r][c] = val; 

    for(int k=0; k<4 ; k++){
        int nr = r + dx[k]; 
        int nc = c + dy[k]; 

        if(nr>=0 && nr<n && nc>=0 && nc<m && g[nr][nc] == 0){
            dfs2(nr , nc, val);  
        }
    }
}

void solve(){
    cin >> n >> m; 

    g.clear(); vis.clear(); 
    g.assign(n , vector<int>(m , 0)); 
    vis.assign(n , vector<int>(m , 0)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> g[i][j]; 
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){ 
            if(g[i][j] == 0){
                compSIZE=0; 
                dfs1(i,j); 
                if(compSIZE == 1) continue; 
                dfs2(i,j,compSIZE);               
            } 
        }
    }


    for(int i=0; i<n; i++){
        for(int j=0; j<m ;j++){
            cout << g[i][j] << " ";
        }
        cout << endl; 
    }
}


int main(){
    int t; 
    cin >> t; 

    while(t--){
        solve(); 
    }
}