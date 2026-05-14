#include<bits/stdc++.h>
using namespace std;
using lli = long long;

vector<vector<int>>g ; 
vector<int>color;
bool isbipt = true;

void bfs(int r_node){
    color[r_node] = 1; 
    queue<int>q ; 
    q.push(r_node);
    
    while(!q.empty()){
        int node = q.front();
        q.pop();
        
        for(auto x : g[node]){
            if(color[x]==-1){
                // visit it 
                color[x] = (1- color[node]);
                q.push(x);
            }else if(color[x] == color[node]){
                isbipt = false; 
            }
        }
    }
}

signed main(){
    int  n , m ; 
    cin >> n >> m ; 
    
    g.resize(n+1);
    color.assign(n+1 , -1);
    
    for(int i=0 ; i<m ; i++){
        int a , b ; 
        cin >> a >> b ; 
        
        g[a].push_back(b) ;
        g[b].push_back(a) ;
    }
    
    bfs(1);
    
    if(isbipt){
        cout <<"YES"<< endl ; 
    }else{
        cout << "NO" << endl ; 
    }
    
}