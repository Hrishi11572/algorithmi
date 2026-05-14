// grid dp with added constraints 

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n , m , k ; 
vector<vector<int>>arr; 
vector<vector<vector<int>>>dp; 

lli addMOD(lli a , lli b){
    return (a%MOD + b%MOD)%MOD ; 
}

lli rec(int i , int j, int left_to_break){
    // pruning  
    if(i < 0 || j <0) return 0; // unreachable 

    // base case 
    if(i == 0 && j == 0){
        if(arr[0][0] == 1) {
            return left_to_break >= 1 ? 1 : 0;
        }
        return 1;
    }

    // dp 
    if(dp[i][j][left_to_break] != -1) return dp[i][j][left_to_break]; 

    // transition 
    lli ans = 0; 
    if(arr[i][j] == 0)
         ans = addMOD(rec(i-1 , j ,left_to_break) , rec(i , j-1 , left_to_break));
     else {
        if(left_to_break >= 1) {
            ans = addMOD(rec(i-1, j, left_to_break - 1), rec(i, j-1, left_to_break - 1));
        }
    }

    return dp[i][j][left_to_break] = ans; 
}

void solve() {
    cin >> n >> m >> k ; 

    arr.assign(n , vector<int>(m , 1)); 
    dp.assign(n+1 , vector<vector<int>>(m+1 , vector<int>(k+1 , -1))); 

    for(int i=0 ; i<n ; i++){
        for(int j=0; j<m ; j++){
            int c ; 
            cin >> c; 
            arr[i][j] = c; 
        }
    }

    cout << rec(n-1 , m-1 , k) << endl; 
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