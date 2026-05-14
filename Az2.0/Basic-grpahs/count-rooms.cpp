#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

int n;
int m;

vector<vector<char>> board; 
vector<vector<int>>vis; 

int dx[4] = {0,0,1,-1}; 
int dy[4] = {1,-1,0,0}; 

void dfs(int r, int c){
    if(board[r][c] == '#') return; 
    vis[r][c] = 1; 

    // for all the neighbours of this cell if they are not visited yet, visit them 
    for(int k=0; k<4; k++){
        int nr = r + dx[k];
        int nc = c + dy[k]; 
        if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc]){
            dfs(nr, nc); 
        }
    }
}


int main(){
    cin >> n >> m;

    board.assign(n , vector<char>(m , '#')); 
    vis.assign(n , vector<int>(m , 0)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<m ; j++){
            cin >> board[i][j]; 
        }
    }

    int connected_comps = 0; 

    for(int r=0; r<n; r++){
        for(int c=0; c<m; c++){
            if(!vis[r][c] && board[r][c] == '.'){
                dfs(r, c); 
                connected_comps++; 
            }
        }
    }

    cout << connected_comps << endl ; 

    return 0; 
}