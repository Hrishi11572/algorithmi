#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

void solve(){
    int n , m ; 
    cin >> n >> m ; 
    
    vector<pair<lli,lli>>X;
    vector<pair<lli,lli>>Y;
    map<lli,lli>mp ; 
    
    for(int i=1 ; i<=n ; i++){
        lli x , vx ; 
        cin >> x >> vx; 
        X.push_back({x , vx});
    }
    
    for(int i=1 ; i<=m ; i++){
        lli y , vy ; 
        cin >> y >> vy; 
        X.push_back({y , vy});
        mp[y * vy]++; // no need to store the index just store the count it suffices 
    }
    
    lli collision=0;
    
    // O(N*logM)
    for(int i=0 ; i<n ; i++){
        lli action = X[i].first*X[i].second; 
        auto it = mp.find(action); 
        if(it!= mp.end()){
            collision++; 
            mp[action]--; // most important part is this 
            if(mp[action] == 0)
                mp.erase(it);
        }
    }
    
    cout << collision << endl; 
}

signed main(){
    int t; 
    cin >> t; 
    while(t--) solve();
}