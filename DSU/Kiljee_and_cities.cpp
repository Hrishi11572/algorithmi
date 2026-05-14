/*
    Problem link : 
    https://www.hackerearth.com/practice/data-structures/disjoint-data-strutures/basics-of-disjoint-data-structures/practice-problems/algorithm/killjee-and-cities-8a82b6fe/
*/
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

vector<int>parent; 
vector<int>Sz; 

void make_set(int a){
    parent[a] = a; 
    Sz[a] = 1;
}

int find_root(int a){
    if(a == parent[a]){
        return a; 
    }
    return parent[a] = find_root(parent[a]); 
}

bool merge(int a , int b){
    int ra = find_root(a);
    int rb = find_root(b); 

    if(ra == rb) return false; 
    if(Sz[a] < Sz[b]){
        swap(ra , rb);
    }
    parent[rb] = ra; 
    Sz[ra] += Sz[rb];
    return true; 
}

void solve() {
   int n,m ; 
   cin >> n ;
   cin >> m ; 

   int s1; 
   cin >> s1;
   
   parent.resize(n+1); 
   Sz.resize(n+1); 

   for(int i=1; i<=n ; i++){
        make_set(i);
   }

   int required_roads = n-1; 
   for(int i=1; i<=m ; i++){
        int a , b ;
        cin >> a >> b ; // old roads between cities a and b 
        if(merge(a, b)){
            required_roads--; 
        }
   }

   int q; 
   cin >> q; 

   int s2; 
   cin >> s2; 

   for(int i=1 ; i<=q ; i++){
        int a , b;
        cin >> a >> b ; // new roads to form between a and b 
        if(merge(a , b)){
            required_roads--;  
        }
        cout << required_roads << " "; 
   }

}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}