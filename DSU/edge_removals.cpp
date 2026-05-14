// super hard problem for me 
#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'

vector<int> parent, Size;

void make_set(int v) {
    parent[v] = v;
    Size[v] = 1;
}

int find_set(int v) {
    if(v == parent[v])
        return v;
    return parent[v] = find_set(parent[v]);
}

bool union_set(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if(a == b) return false; 
    if(a != b) {
        if(Size[a] < Size[b])
            swap(a, b);
        parent[b] = a;
        Size[a] += Size[b];
    }

    return true; 
}

void solve() {
    int n, m, q;
    cin >> n >> m >> q;

    parent.resize(n + 1);
    Size.resize(n + 1, 1);

    vector<pair<int,int>> edgelist(m + 1); // 1-based indexing
    for(int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        edgelist[i] = {u, v};
    }

    for(int i = 1; i <= n; i++) {
        make_set(i);
    }

    vector<string> queries;
    set<int> st;

    while(q--) {
        int p;
        cin >> p;
        if(p == 1) {
            int x;
            cin >> x;
            queries.push_back("1 " + to_string(x));
            st.insert(x); // mark those which are in the query and don't insert them into the set 
        } else {
            queries.push_back("2");
        }
    }

    int comps = n; 
    for(int i = 1; i <= m; i++) {
        if(st.find(i) == st.end()) {
            if(union_set(edgelist[i].first, edgelist[i].second)){
                comps--; 
            }
        }
    }

    reverse(queries.begin() , queries.end()); 

    vector<int>ans; 

    for(auto s : queries) {
        stringstream ss(s);
        string type;
        ss >> type;
        if(type == "1") {
            int idx;
            ss >> idx;
            if(union_set(edgelist[idx].first, edgelist[idx].second)){
                comps--; 
            }
        }else{
            ans.push_back(comps); 
        }
    }

    reverse(ans.begin() , ans.end()); 
    
    for(auto v : ans){
        cout << v << endl ; 
    }
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    solve();
}
