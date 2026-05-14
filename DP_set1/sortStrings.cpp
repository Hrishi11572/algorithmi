#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n; 
vector<lli>costs; 
vector<string>s; 
vector<vector<lli>>dp; 

string rs(string s){
    string t = s; 
    reverse(t.begin(), t.end()); 
    return t; 
}

lli rec(int i, int prevMove){ // the minimum cost to lex-sort the strings from level = i ..... n 
    // base case 
    if(i == n){
        return 0; 
    }

    // caching 
    if(dp[i][prevMove]!=-1) return dp[i][prevMove];

    // transition 
    lli ans = 1e18; 
    if(prevMove == 0){
        // previous string was not reversed 
        if(s[i-1] <= s[i]){
            // continue without reversal 
            ans = rec(i+1, 0); 
        }
        if(s[i-1] <= rs(s[i])){
            // reverse 
            ans = min(ans , rec(i+1, 1) + costs[i]);
        }
    }else{
        // previous string was reversed 
        if(rs(s[i-1]) <= s[i]){
            // don't reverse and go ahead 
            ans = min(ans , rec(i+1, 0)); 
        }
        if(rs(s[i-1]) <= rs(s[i])){
            ans = min(ans, rec(i+1 , 1) + costs[i]); 
        }
    }

    return dp[i][prevMove] = ans; 
}


void solve(){
    cin >> n; 

    dp.clear(); 
    costs.clear(); 
    s.clear(); 

    for(int i=0; i<n ; i++){
        int x; cin >> x; 
        costs.push_back(x);  
    }

    for(int i=0; i<n; i++){
        string c; cin >> c; 
        s.push_back(c);
    }

    dp.assign(n+1 , vector<lli>(2, -1)); 
    
    lli ans = min(rec(1,0) , rec(1,1) + costs[0]); 

    if(ans == 1e18){
        cout << -1 << endl; 
    }else{
        cout << ans << endl; 
    }
}

int main(){
    int t;
    cin>>t; 
    while(t--){
        solve(); 
    }
    return 0; 
}