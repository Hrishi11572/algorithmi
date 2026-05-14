// hard problem 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n ; string s; 
vector<lli>arr; 
vector<vector<lli>>dp; 
string target = "hard"; 

lli rec(int level, int formed_length){ // returns minimum cost 
    if(formed_length == 4){
        return 1e18; 
    }

    if(level == n){
        return 0; 
    }

    if(dp[level][formed_length] != -1){
        return dp[level][formed_length];
    }

    lli ans = 1e18; 
    if(s[level] == target[formed_length]){
        // keep 
        ans=(lli)min(ans , rec(level+1, formed_length+1)); 
        // not keep 
        ans=(lli)min(ans , arr[level] + rec(level+1 , formed_length)); 
    }else{
        // otherwise always take it
        ans = (lli)min(ans , rec(level+1 , formed_length)); 
    }

    return dp[level][formed_length] = ans; 
}

void solve() {
    cin >> n ; 
    cin >> s ; 
    arr.resize(n); 

    for(int i=0; i<n ; i++){
        cin >> arr[i];
    }

    dp.assign(n+1, vector<lli>(5, -1)); 
    cout << rec(0,0)<< endl; 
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