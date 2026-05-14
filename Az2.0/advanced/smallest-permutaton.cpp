#include <bits/stdc++.h>
using namespace std; 

int n , m; 
vector<vector<int>> g; 
vector<int> topo;
vector<int> indeg; 

void kahn(){
    priority_queue<int>q;

    for(int i=1; i<=n; i++){
        if(indeg[i] == 0){
            q.push(-i); 
        }
    }

    while(!q.empty()){
        int curr = -q.top(); 
        q.pop(); 

        topo.push_back(curr); 

        for(auto v : g[curr]){
            indeg[v]--; 
            if(indeg[v] == 0){
                q.push(-v); 
            }
        }
    }
}

int main(){
    cin >> n >> m; 

    g.resize(n + 1); 
    indeg.assign(n + 1 , 0); 

    for(int i=1; i<=m; i++){
        int a ,b; 
        cin >> a >> b; 
        g[a].push_back(b);
        indeg[b]++;  
    }

    kahn(); 

    if(topo.size() != n){
        cout << -1 << endl; 
        return 0; 
    }

    // other-wise the for loop is this 
    for(auto v : topo){
        cout << v << " "; 
    }
    cout << endl; 
}
