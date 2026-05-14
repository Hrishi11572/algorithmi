#include <bits/stdc++.h>
using namespace std; 
#define max_iter 10

using lli = long long; 

int n; 
vector<vector<int>> g; 
vector<vector<bool>> vis; 

int dx[4] = {0,0,1,-1}; 
int dy[4] = {1,-1,0,0};

int compSz = 0; 
void dfs(int i, int j , int col){
 //   if(g[i][j] == 0 || g[i][j] != col) return; 
    vis[i][j] = 1; 

    compSz++;

    for(int k=0; k<4; k++){
        int nx = i + dx[k]; 
        int ny = j + dy[k]; 

        if(nx>=0 && nx<n && ny>=0 && ny<10 && g[nx][ny] == col && !vis[nx][ny]){
            dfs(nx , ny, col); 
        }
    }
}

void cleaner(int i , int j ,int color){
    if(g[i][j] == 0) return; 

    g[i][j] = 0; 

    for(int k=0; k<4; k++){
        int nx = i + dx[k]; 
        int ny = j + dy[k]; 

        if(nx>=0 && nx<n && ny>=0 && ny<10 && g[nx][ny] == color){
            cleaner(nx, ny ,color); 
        }
    }
}

void applyGravity(){
    for(int j = 0; j < 10; j++){
        // Count zeros from bottom up until we hit a non-zero
        int zeroCount = 0;
        for(int i = n - 1; i >= 0; i--){
            if(g[i][j] == 0){
                zeroCount++;
            } else {
                // Found a non-zero, shift it down by zeroCount
                if(zeroCount > 0){
                    g[i + zeroCount][j] = g[i][j];
                    g[i][j] = 0;
                }
            }
        }
    }
}


int main(){
    int k; 
    cin >> n >> k; 
    
    g.assign(n , vector<int>(10, 0)); 
    vis.assign(n ,vector<bool>(10, 0)); 

    for(int i = 0; i < n; i++){
        string row;
        cin >> row;
        for(int j = 0; j < 10; j++){
            g[i][j] = row[j] - '0';  // Convert character to integer
        }
    }

    bool found = true; 
    while(found){
        found = false; 

        for(int i = 0; i < n; i++){
            for(int j = 0; j < 10; j++){
                vis[i][j] = false;
            }
        }

        for(int i=0 ; i<n ; i++){
            for(int j=0; j<10; j++){
                if(g[i][j] != 0 && !vis[i][j]){
                    compSz = 0; 
                    dfs(i,j,g[i][j]);

                    if(compSz >= k){
                        found = true; 
                        cleaner(i , j , g[i][j]); 
                    }
                }
            }
        }

        if(found){
            applyGravity();
        }
    }

    // print the answer

    for(int i=0; i<n; i++){
        for(int j=0; j<10; j++){
            cout << g[i][j];
        }
        cout << endl; 
    }
    cout << endl; 
}