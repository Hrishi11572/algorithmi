#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

vector<vector<int>>g ; 
vector<int>indegree; 
vector<int> topo;

void kahn(int n){
    priority_queue<int>q;
    for(int i=1; i<=n ; i++){
        if(indegree[i]==0) q.push(-i);
    }

    while(!q.empty()){
        int curr = -q.top();
        q.pop();
        topo.push_back(curr);
        // rather than actually deleting the node, just do this 
        for(auto v: g[curr]){
            indegree[v]--;
            if(indegree[v]==0){
                q.push(-v);
            }
        }
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

    // BFS for Topo Ordering = Kahn's Algorithm
    int n, m ;
    cin >> n >> m ; 
    g.resize(n+1);
    indegree.assign(n+1 , 0);    

    for(int i=0;i<m; i++){
        int a,b;
        cin >> a >> b;
        g[a].push_back(b);
        indegree[b]++;
    }
    kahn(n);

    if(topo.size() != n){
        cout << "There is some cycle in this graph!" << endl ; 
    }else{
        cout << "Topological Ordering" << endl;
        for(auto c : topo){
            cout << c << " ";
        }
    }

}

/* 
This algorithm also helps you to find if the graph has cycle 

*/