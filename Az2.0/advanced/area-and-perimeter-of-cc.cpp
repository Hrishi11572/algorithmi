#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 

int N;
vector<vector<char>> board; 
vector<vector<int>> vis; 

int dx[4] = {0,0,1,-1}; 
int dy[4] = {1,-1,0,0}; 

int cnt=0; 
int perimeter=0; 

void dfs(int r, int c ){
   if(board[r][c] == '.') return; 
    vis[r][c] = 1; 
    cnt++; 
   
   for(int k=0; k<4; k++){
        int nx = r + dx[k]; 
        int ny = c + dy[k]; 
        
        if(nx<0 || nx>=N || ny<0 || ny>=N || board[nx][ny] == '.'){
            perimeter++; 
        }
   }
   
   for(int k=0; k<4; k++){
    int nx = r + dx[k]; 
    int ny = c + dy[k]; 

    if(nx>=0 && nx<N && ny>=0 && ny<N && !vis[nx][ny]){
        dfs(nx , ny);
    }
   }
}

int main(){     
    cin >> N; 

    board.assign(N , vector<char>(N)); 
    vis.assign(N , vector<int>(N , 0)); 

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            cin >> board[i][j]; 
        }
    }

    int max_area = INT_MIN; 
    int bestPerimeter = INT_MAX/2; 

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(board[i][j] == '#' && !vis[i][j]){
                cnt = 0; 
                perimeter = 0; 
                
                dfs(i,j); 
                
                if(cnt > max_area){
                    max_area = cnt; 
                    bestPerimeter = perimeter; 
                }else if(cnt == max_area){
                    bestPerimeter = min(perimeter , bestPerimeter); 
                }
            }
        }
    }

    cout << max_area << " " << bestPerimeter << endl; 
}