// LIGHTBULB Problem on HackerEarth
#include<bits/stdc++.h>
using namespace std; 
using lli = long long ; 

vector<int>parent; 
vector<int>Sz;

lli eulerian_dist(pair<int,int>a , pair<int,int>b){
    lli sum = (a.first - b.first)*(a.first - b.first) + (a.second - b.second)*(a.second - b.second); 
    return sum; 
}

void make_set(int x){
    parent[x] = x ; 
    Sz[x] = 1; 
}

int find_root(int x){
    if(x == parent[x]){
        return x ; 
    }
    return parent[x] = find_root(parent[x]); 
}

bool merge(int x , int y){
    int rx = find_root(x); 
    int ry = find_root(y); 

    if(rx == ry) return false; 
    if(Sz[rx] < Sz[ry]){
        swap(rx , ry); 
    }

    parent[ry] = rx; 
    Sz[rx] += Sz[ry]; 
    return true; 
}

struct Edge{
    int u , v;
    lli w; 
    bool operator<(Edge const& other) {
        return w < other.w;
    }
}; 

int main(){
    int n ; 
    cin >> n ; 

    vector<pair<int,int>>nodes(n+1); 
    parent.resize(n+1); 
    Sz.resize(n+1); 

    for(int i=1; i<=n ; i++){
        int x , y; 
        cin >> x >> y ; 
        nodes[i] = {x , y};
        make_set(i);  
    }

    vector<Edge> edlist; 

    for(int i=1 ; i<=n ; i++){
        for(int j=i+1 ; j<=n ; j++){
            if(j == i) continue; 
            edlist.push_back({i , j , eulerian_dist(nodes[i], nodes[j])}); 
        }
    }

    sort(edlist.begin() , edlist.end()); 

    lli cost = 0; 
    for(auto& e : edlist){
        if(merge(e.u , e.v)){
            cost += e.w ; 
        }
    }

    cout << cost << endl; 
    return 0; 
}