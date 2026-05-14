a#include <bits/stdc++.h>
using namespace std;

vector<vector<int>>g ; 
vector<int>color ;
vector<int>parent ;
vector<int>any_cycle;

bool cycles = false;

void  dfs(int node , int par){
    parent[node] = par;
    color[node] = 2;

    for(auto u : g[node]){
        if(color[u]==1){
            dfs(u , node);
        }else if(color[u] == 2){
            // ... these are the back edges --> cycle found
            if(cycles == false){
                // first time cycle found 

                cout << "Hit : "  << node << endl ; 

                int temp = node;
                while(temp != u){
                    any_cycle.push_back(temp);
                    temp = parent[temp];
                }

                any_cycle.push_back(temp); // .. temp becomes u 
                reverse(any_cycle.begin() , any_cycle.end());
            }
            cycles=true;
        }
    }

    color[node] = 3 ;
}

signed main(){
    int n,m;
    cin >> n >> m ; 

    g.resize(n+1);
    color.assign(n+1 , 1);
    parent.assign(n+1, 0);

    for(int i=0 ; i<m ; i++){
        int u ,v ; 
        cin >> u >> v ; 
        g[u].push_back(v);
    }

    for(int i=1; i<=n ; i++){
        if(color[i]==1){
            dfs(i,0);
        }
    }

    if(cycles) cout << "yes cycle" << endl;
    else cout << "No cycle" << endl;


    cout << "Printing the cycle\n" ;

    for(auto x : any_cycle){
        cout << x << " ";
    }
    cout << endl ; 
    
    return 0;
}