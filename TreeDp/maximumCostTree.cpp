#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'

vector<int> g[100100];
vector<lli> arr;
vector<int> parent;
vector<int> depth;
vector<lli> subtreeSums;
lli totalCost = 0;

lli dfs1(int node, int par, int dep){
    parent[node] = par;
    depth[node] = dep;
    lli intialCost = 1LL * dep * arr[node];
    subtreeSums[node] = arr[node];

    for(auto v : g[node]){
        if(v != par){
            intialCost += dfs1(v, node, dep + 1);
            subtreeSums[node] += subtreeSums[v];
        }
    }
    return intialCost;
}

void dfs2(int node, lli cost, lli& max_cost, lli& min_cost){
    max_cost = max(max_cost, cost);
    min_cost = min(min_cost, cost);
    
    for(auto v : g[node]){
        if(v != parent[node]){
            lli new_cost = cost + totalCost - 2 * subtreeSums[v];
            dfs2(v, new_cost, max_cost, min_cost);
        }
    }
}

void solve() {
    int n; 
    cin >> n ;

    totalCost = 0; // CRITICAL RESET

    arr.resize(n + 1);
    parent.resize(n + 1);
    depth.resize(n + 1);
    subtreeSums.resize(n + 1);

    for(int i = 0; i <= n; i++) g[i].clear(); // Clear before use

    for(int i = 1; i <= n; i++){
        cin >> arr[i];
        totalCost += arr[i];
    }

    for(int i = 1; i <= n - 1; i++){
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    lli intialCost = dfs1(1, 0, 0);

    lli max_cost = -1;
    lli min_cost = LLONG_MAX; // limits high 
    dfs2(1, intialCost, max_cost, min_cost);

    cout << max_cost << " " << min_cost << endl; // FIXED order
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int _t;
    cin >> _t;
    while(_t--) {
        solve();
    }
}
