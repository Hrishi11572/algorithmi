#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

int dx[8] = {2, 1, -1, -2, -2, -1, 1, 2};
int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};

/*
(x,y) --> (x+2 , y-1) (x + 2, y+1) , (x-2 , y-1) (x-2 , y+1)
          (x+1 , y-2) (x-1 , y-2) , (x+1 , y-2) , (x-1 , y-2)
*/

void solve(){
    int n , sx , sy , fx, fy ; 
    cin >> n >> sx >> sy >> fx >> fy; 

    --sx, --sy , --fx, --fy; 

    vector<vector<int>> dist(n , vector<int>(n , 1e9+ 7));

    queue<pair<int,int>> q; 
    q.push({sx, sy});
    dist[sx][sy] = 0; 

    while(!q.empty()){
        auto [nx, ny] = q.front();
        q.pop();
         
        for(int i=0; i<8; i++){
            int nnx = nx + dx[i]; 
            int nny = ny + dy[i]; 
 
            if(nnx>=0 && nnx<n && nny>=0 && nny<n){
                if(dist[nnx][nny] > dist[nx][ny]){
                    dist[nnx][nny] = dist[nx][ny] + 1; 
                    q.push({nnx , nny}); 
                }
            }
        }
    }

    if(dist[fx][fy] == 1e9 + 7){
        cout << -1 << endl ;
    }else{
        cout << dist[fx][fy] << endl; 
    }
}


int main(){
    int t; 
    cin >> t; 

    while(t--){
        solve();
    }
}