/*
    Problem link : 
    https://www.hackerearth.com/practice/data-structures/disjoint-data-strutures/basics-of-disjoint-data-structures/practice-problems/algorithm/strengthen-their-bonding-6eeb0e01/
*/
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

struct Edge{
    int n , u , v ; 
};

vector<int>parent; 
vector<int>Sz; 
vector<set<int>> dis; 
vector<int>num_dist;  

void make_Set(int x){
    parent[x] = x ; 
    Sz[x] = 1; 
}

int find_root(int a){
    if(a == parent[a]){
        return a; 
    }
    return parent[a] = find_root(parent[a]); 
}

bool merge(int n1 , int n2){
    int r1 = find_root(n1); 
    int r2 = find_root(n2); 

    if(r1 == r2) return false; 
    if(Sz[r1] <= Sz[r2]){
        swap(r1 , r2); 
    }
    parent[r2] = r1; 
    Sz[r1] += Sz[r2]; 

    for(auto it: dis[r2]){
        dis[r1].insert(it); // merging the sets as well 
    }
    num_dist[r1] = dis[r1].size(); 
    dis[r2].clear(); 
    return true; 
}

void solve() {
   int n , m , q; 
   cin >> n >> m >> q;

   parent.resize(n+1); 
   Sz.resize(n+1); 
   dis.resize(n+1); 
   num_dist.assign(n+1,1); 

   for(int i=1;i<=n;i++){
        int c ; cin >> c ; 
        dis[i].insert(c); 
        make_Set(i); 
   } 

   vector<Edge> edlist(m+1); 

   for(int i=1; i<=m; i++){
        int a , b; 
        cin >> a >> b ; // form a connection between a and b 
        edlist[i] = {i,a,b}; 
   }    

   stack<pair<int,int>> st; 
   set<int> queries; 

   while(q--){
        int ch ;
        cin >> ch ; 

        if(ch == 1){
            int x; 
            cin >> x ; // remove connection of edge numbered x 
            st.push({1, x});
            queries.insert(x); 
        }else{
            int y ; 
            cin >> y ; // print #of distinct colors in connected component 
            st.push({2,y}); 
        }
   }

   for(int i=1 ; i<=m; i++){
        if(queries.find(i) == queries.end()){
            // this edge is not to be removed in the queries 
            merge(edlist[i].u , edlist[i].v); 
        }
   }

   vector<int>ans; 
   while(!st.empty()){
        int ch = st.top().first;
        if(ch == 1){
            int e = st.top().second; 
            merge(edlist[e].u , edlist[e].v);
        }else{
            int node= st.top().second; 
            ans.push_back(num_dist[find_root(node)]); 
        }
        st.pop();
   }

   reverse(ans.begin() , ans.end());

   for(auto v : ans){
        cout << v << '\n';
   }
   cout << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}