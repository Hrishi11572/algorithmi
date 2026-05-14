#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n ,m, k; 
int dp[101][101][12]; // dp[i][j][m] = best sum achievable till i,j with modulo k as m 
vector<vector<int>>arr;

int rec(int i , int j, int mod){
    if(i < 0){
        return -1e9; 
    }
    int val = arr[i][j]; // current value
    int nextmod = (mod + val) % k; // INCLUDE CURRENT CELL BEFORE MOVING

    if(i == 0){
        if(nextmod == 0) return val; // base condition, all path ends here
        return -1e9; 
    }

    if(dp[i][j][nextmod]!=-1){
        return dp[i][j][nextmod]; 
    }

    int ans=-1e9; 

    if(j-1>=0){
        ans= max(ans, val + rec(i-1, j-1, nextmod)); 
    }
    if(j+1<m){
        ans= max(ans, val + rec(i-1, j+1, nextmod)); 
    }
    return dp[i][j][nextmod] = ans; 
}

void solve() {
    cin >> n >> m >> k;
    arr.assign(n  , vector<int>(m, 0));

    for(int i=0; i<n; i++){
        string s; cin >> s; 
        for(int j=0; j<m; j++){
            arr[i][j] = s[j] - '0'; 
        }
    }

    int max_score=-1e9;
    for(int col=0; col<m; col++){
        memset(dp, -1 , sizeof(dp)); 
        max_score = max(max_score , rec(n-1, col, 0)); 
    }
    cout << (max_score>=0 ? max_score : -1) << endl; 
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



/*

vector<int> getScores(int number){
    vector<int>ans; 
    while(number>0){
        ans.push_back(number%10); 
        number/=10; 
    }
    reverse(ans.begin(), ans.end());
    return ans; 
}

this was the problematic part, some of the digits would not be captured!!
*/