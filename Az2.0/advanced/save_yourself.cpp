#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

int n , m ; 
vector<vector<char>> board;

int dx[4] = {0,0,1,-1}; 
int dy[4] = {1,-1,0,0};

int main(){
    cin >> n >> m; 
    
    // check this one
    board.assign(n , vector<char>(m)); 

    pair<int,int> A; 
    vector<pair<int,int>> monsters; 
    vector<pair<int,int>> endPoints; 

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            char x; 
            cin >> x; 
            board[i][j] = x; 
            if(x == 'A'){
                A.first = i; 
                A.second = j; 
            }
            if(x == 'M'){
                monsters.push_back({i, j}); 
            }
            if(x == '.' && (i == n-1 || i == 0 || j == 0 || j == m-1)){
                endPoints.push_back({i , j}); 
            }
        }
    }

    // writing BFS From person A 
    queue<pair<int,int>> q; 
    vector<vector<int>> distA(n , vector<int>(m , 1e9+7)); 
    q.push(A);
    distA[A.first][A.second] = 0; 

    while(!q.empty()){
        pair<int,int> node = q.front(); 
        q.pop(); 

        // if (vis[node.first][node.second]) continue; 
        // vis[node.first][node.second] = 1; 

        for(int k=0; k<4; k++){
            int nnx = node.first + dx[k]; 
            int nny = node.second + dy[k]; 
            
            if(nnx>=0 && nnx<n && nny>=0 && nny<m && board[nnx][nny] == '.' && distA[nnx][nny] > distA[node.first][node.second] + 1){
                distA[nnx][nny] = distA[node.first][node.second] + 1; 
                q.push({nnx, nny});
            }
        }
    }

    // now we need to do a multisource BFS from the monsters to all the nodes inorder to obtain the distance of the nearest monster from a particular node 

    vector<vector<int>>distM(n , vector<int>(m , 1e9 + 7)); 

    for(auto v : monsters){ 
        distM[v.first][v.second] = 0; 
        q.push(v);
    }

    while(!q.empty()){
        pair<int,int> node = q.front(); 
        q.pop(); 

        for(int k=0; k<4; k++){
            int nnx = node.first + dx[k]; 
            int nny = node.second + dy[k]; 

            if(nnx>=0 && nnx<n && nny>=0 && nny<m && board[nnx][nny] == '.' && distM[nnx][nny] > distM[node.first][node.second] + 1){
                distM[nnx][nny] = distM[node.first][node.second] + 1; 
                q.push({nnx, nny});
            }
 
        }
    }

    bool answer = false; 
    lli val = 0; 

    for(auto v : endPoints){
        if(distA[v.first][v.second] < distM[v.first][v.second]){
            answer= true; 
            val = distA[v.first][v.second]; 
            break; 
        }
    }

    if(endPoints.size() == 0) answer = true; 
    
    if(answer){
        cout << "YES" << endl;
        cout << val << endl; 
    }else{
        cout << "NO" << endl; 
    }
}