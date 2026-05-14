// MAXIMUM PATH SUM : Form 2 

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n , m ; 
vector<vector<lli>>arr; 
vector<vector<lli>>dp; 

lli rec(int i , int j){
    if(i == 0 && j == 0){
        return arr[0][0]; 
    }

    if(dp[i][j] != -1) return dp[i][j]; 

    lli ans = -1e9; 
    if(i != 0){
        ans= (lli)max(ans , rec(i-1 , j) + arr[i][j]); 
    }

    if(j != 0){
        ans = (lli)max(ans , rec(i , j-1) + arr[i][j]); 
    }

    return dp[i][j] = ans ; 
}

void solve() {
    cin >> n >> m ; 

    arr.assign(n , vector<lli>(m , -1)); 
    dp.assign(n+1, vector<lli>(m+1 , -1)); 
    for(int i=0; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> arr[i][j];
        }
    }

    cout << rec(n-1 , m-1) << endl ; 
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