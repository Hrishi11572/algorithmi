#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

vector<vector<pair<int,int>>>g ; 
vector<int>dist; 
vector<int>vis ; 

void sssp(int src , int n , int m){
    dist.assign(n+1 , INT_MAX);
    vis.assign(n+1 , 0);

    deque<int>q ; 
    dist[src] = 0; 
    q.push_back(src);

    while(!q.empty()){
        int x = q.front();
        q.pop_front();

        if(vis[x]) continue ; 
        vis[x] = 1;

        for(auto v : g[x]){
            if(dist[v.first] > dist[x] + v.second){
                dist[v.first] = dist[x] + v.second; 
                if(v.second == 0){
                    q.push_front(v.first);
                }else{
                    q.push_back(v.first);
                }
            }
        }
    }
}

void solve() {
   int n , m;
   cin >> n >> m; 
   g.clear();
   g.resize(n+1);

   for(int i=0; i<m ; i++){
        int a , b ; 
        cin >> a >> b ; 
        g[a].push_back({b, 0});
        g[b].push_back({a, 1});
   }

   sssp(1 , n , m);

   cout << dist[n] << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}