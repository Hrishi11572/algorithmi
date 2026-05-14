#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define F first  
#define S second  

vector<pair<int,int>> parent; 
vector<int>Sz; 

void make_set( int x ){
    parent[x] = {x, 0}; 
    Sz[x] = 1; 
}

pair<int,int> find(int x){
    if(x == parent[x].F){
        return make_pair(x , 0); 
    }

    auto temp = find(parent[x].F); 
    return parent[x] = { temp.F , temp.S + parent[x].S}; 
}

void union_set(int a , int b , int z){
    auto root1 = find(a); 
    auto root2 = find(b); 

    if(root1.F == root2.F) return;

    if(Sz[root1.F] < Sz[root2.F]){
        swap(root1.F , root2.F); 
        swap(a, b); 
        z = -z ; 
    }

    Sz[root1.F] += Sz[root2.F]; 
    parent[root2.F] = {root1.F , parent[a].S - parent[b].S - z}; 
}
 
void solve() {
    int n , q; 
    cin >> n >> q; 

    parent.resize(n+1); 
    Sz.resize(n+1); 

    for(int i=1;  i<=n ; i++){
        make_set(i); 
    }

    while(q--){
        int t; cin >> t ; 
        if(t == 0){
            int x , y , z; 
            cin >> x >> y >> z ; 
            union_set(x , y , z); 
        }else{
            int x , y ; 
            cin >> x >> y ; 
            auto r1 = find(x); 
            auto r2 = find(y); 

            if(r1.F != r2.F){
                cout << "?" << endl ;
            }else{
                cout << parent[x].S - parent[y].S << endl; 
            }
        }
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
  solve(); 
}