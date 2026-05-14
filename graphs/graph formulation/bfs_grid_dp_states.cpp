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
using state = pair<pair<int,int>,int>;
#define f first
#define s second
#define INF INT_MAX 

int n,m,k;
vector<vector<char>> maze;
vector<vector<int>> vis; 
vector<vector<vector<int>>>dist; 
 
// horse moves
// int dx[] = {2,2,1,-1,-2,-2,-1,1};
// int dy[] = {1,-1,-2,-2,-1,1,2,2};

// up down left right diagonal
// int dx[] = {1,1,1,0,-1,-1,-1,0};
// int dy[] = {1,0,-1,-1,-1,0,1,1};

int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};

vector<state> neighbors(state node){
    // return valid neighbors
    vector<state>nbs;
    for(int i=0; i<4 ; i++){
        int x = node.f.f + dx[i]; 
        int y = node.f.s + dy[i];
        
        if(x>=0 and x<n and y>=0 and y<m){
            int z = node.s;
            if(maze[x][y] == '#') z += 1; 
            if(z>k) continue;
            nbs.push_back({{node.f.f + dx[i] , node.f.s + dy[i]} , z});
        }
    }
    return nbs;
}

void bfs(state st_node){
    vis.assign(n , vector<int>(m,0)) ;
    dist.assign(n , vector<vector<int>>(m,  vector<int>(k+1 , INF)));
    
    queue<state>q ; 
    dist[st_node.f.f][st_node.f.s][st_node.s] = 0;
    vis[st_node.f.f][st_node.f.s] = 1;
    q.push(st_node);
    
    while(!q.empty()){
        state node = q.front(); 
        q.pop(); 
        
        for(state nbs : neighbors(node)){
            if(!vis[nbs.f.f][nbs.f.s]){
                vis[nbs.f.f][nbs.f.s] = 1; 
                dist[nbs.f.f][nbs.f.s][nbs.s] = 1 + dist[node.f.f][node.f.s][node.s];
                 q.push(nbs);
            }
        }
    }
}

void solve(){
    cin >> n >> m>>k ; 
    state st, en;
    
    maze.resize(n, vector<char>(m));
    
    for(int i=0; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> maze[i][j];
            if(maze[i][j] == 'S'){
                st = {{i,j},0};
            }else if(maze[i][j] == 'F'){
                en = {{i,j},INF};
            }
        }
    }    
    
    bfs(st);
    
    int ans = INT_MAX;
    for(int i=0 ; i<=k ; i++){
        ans = min(ans, dist[en.f.f][en.f.s][i]);
    }
    
    cout << ans << endl;
}

int main(){
    solve();
}