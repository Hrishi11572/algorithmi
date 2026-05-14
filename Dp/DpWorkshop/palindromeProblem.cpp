/*
    Given a string s, find the minimum number of characters that need to be inserted into the string to make it a palindrome.
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n;
string s; 
vector<vector<int>>dp; 

int rec(int l , int r){
    // base case 
    if(l >= r) return 0; 

    if(dp[l][r] != -1) return dp[l][r]; 

    int ans=1e9;
    if(s[l] != s[r]){
        ans = min(ans , 1 + min(rec(l , r-1), rec(l+1 , r))); // either add character at the end of the substring or at the start of the substring
    }else{
        ans = min(ans , rec(l+1,r-1));
    }

    return dp[l][r] = ans;
}

void solve() {
    cin >> s; 
    n = s.length();
    dp.assign(n+1 ,vector<int>(n+1 , -1)); 
    cout << rec(0 , n-1) << endl ; 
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