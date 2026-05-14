// SOLVING MAZES

/*
    allowed moves = up , down, right , left 
    S = start point 
    F = finish point 
    # = wall 
    . = way 
    
    example maze : 
    
    6 6 
    S.#...
    ..#...
    #.#.#.
    ....#.
    ####..
    F.....
*/

#include<bits/stdc++.h>
using namespace std;
using state = pair<int,int>;
#define f first
#define s second 

int n,m;
vector<vector<char>> maze;
vector<vector<int>> vis; 
vector<vector<int>>dist; 
 
// horse moves
// int dx[] = {2,2,1,-1,-2,-2,-1,1};
// int dy[] = {1,-1,-2,-2,-1,1,2,2};

// up down left right diagonal
// int dx[] = {1,1,1,0,-1,-1,-1,0};
// int dy[] = {1,0,-1,-1,-1,0,1,1};

int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};

bool is_valid(state node){
    if(node.f>=0&& node.f<n && node.s>=0 && node.s<m&& maze[node.f][node.s] != '#'){
        return true;
    }else return false;    
}

vector<state> neighbors(state node){
    // return valid neighbors
    vector<state>nbs;
    for(int i=0; i<4 ; i++){
        if(is_valid({node.f+dx[i] , node.s+dy[i]})){
            nbs.push_back({node.f + dx[i] , node.s + dy[i]});
        }
    }
    return nbs;
}

void bfs(state st_node){
    vis.assign(n , vector<int>(m,0)) ;
    dist.assign(n , vector<int>(m,  -1));
    
    queue<state>q ; 
    dist[st_node.f][st_node.s] = 0;
    vis[st_node.f][st_node.s] = 1;
    q.push(st_node);
    
    while(!q.empty()){
        state node = q.front(); 
        q.pop(); 
        
        for(state nbs : neighbors(node)){
            if(!vis[nbs.f][nbs.s]){
                vis[nbs.f][nbs.s] = 1; 
                dist[nbs.f][nbs.s] = 1 + dist[node.f][node.s];
                 q.push(nbs);
            }
        }
    }
}

void solve(){
    cin >> n >> m ; 
    state st, en;
    
    maze.resize(n, vector<char>(m));
    
    for(int i=0; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> maze[i][j];
            if(maze[i][j] == 'S'){
                st = {i,j};
            }else if(maze[i][j] == 'F'){
                en = {i,j};
            }
        }
    }    
    
    bfs(st);
    
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cout << dist[i][j] << "     "; 
        }
        cout << endl ; 
    }
}

int main(){
    solve();
}