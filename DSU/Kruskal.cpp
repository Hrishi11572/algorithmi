#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

vector<int>parent; 
vector<int>Size; 

struct Edge {
    int u, v; 
    lli  weight;
    bool operator<(Edge const& other) {
        return weight < other.weight;
    }
};

void make_set(int x){
    parent[x] = x; 
    Size[x] = 1 ; 
}

int find_set(int x){
    if(parent[x] == x){
        return x ; 
    }

    return parent[x] = find_set(parent[x]); 
}

void union_set(int a , int b){
    a = find_set(a); 
    b = find_set(b); 

    if(a != b){
        if(Size[a] < Size[b]){
            swap(a , b); 
        }

        parent[b] = a; 
        Size[a] += Size[b]; 
    }
}

void solve() {
    // straightforward MST Problem 
    int n ; int m ; 
    cin >> n >> m ; 

    parent.resize(n+1); 
    Size.resize(n+1); 

    for(int i=1 ; i<=n ;i++){
        make_set(i); 
    }

    vector<Edge>edlist(m+1); 

    for(int i=1 ; i<=m ; i++){
        int a , b; lli c; 
        cin >> a >> b >> c; 
        edlist.push_back({a,b,c}); 
    }
    
    sort(edlist.begin() , edlist.end()) ; 

    lli cost = 0; 
    
    vector<int>ans; 
    for(auto e : edlist){
        if(find_set(e.u) != find_set(e.v)){
            cost += e.weight; 
            ans.push_back(e.weight); 
            union_set(e.u , e.v); 
        }
    }

    if(ans.size() != n-1){
        cout << "IMPOSSIBLE" << endl ; 
        return ;
    }
    cout << cost << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  solve(); 
}