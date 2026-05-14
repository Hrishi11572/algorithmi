#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 
int dx[4] = {0,0,1,-1}; 
int dy[4] = {1,-1,0,0}; 

int main(){
    int n , m;
    cin >> n >> m; 

    vector<vector<int>> city ( n , vector<int> (m, 0) ); 
    vector<pair<int,int>> infected; 

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> city[i][j]; 

            if(city[i][j] == 2){
                infected.push_back({i, j}); 
            }
        }
    }

    queue<pair<int,int>> q; 
    vector<vector<int>> dist(n , vector<int> (m , 1e9 + 7)); 

    for(auto v : infected){
        dist[v.first][v.second] = 0; 
        q.push(v);
    }

    while(!q.empty()){
        pair<int,int> node = q.front(); 
        q.pop(); 

        for(int k=0; k<4; k++){
            int nnx = node.first + dx[k]; 
            int nny = node.second + dy[k]; 

            if(nnx>=0 && nnx<n && nny>=0 && nny<m && city[nnx][nny] == 1){
                if(dist[nnx][nny] > dist[node.first][node.second] + 1){
                    dist[nnx][nny] = dist[node.first][node.second] + 1; 
                    q.push({nnx, nny}); 
                }
            }
        }
    }

    int max_ans = INT_MIN; 
    bool answ = true; 
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(city[i][j] == 1){
                if(dist[i][j] == 1e9 + 7){
                    answ = false; 
                    break;
                }
                max_ans = max(max_ans , dist[i][j]); 
            }
        }
    }

    if(answ == false){
        cout << -1 << endl; 
    }else if(max_ans == INT_MIN){
        cout << 0 << endl; // I was earlier missing this base case 
    }else{
        cout << max_ans << endl; 
    }
}