#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n ; 
string T = "0100" ;

int dp[100100][5]; 

int rec(int level , int match){
    // prune 
    if(match == 4){
        return 0; // for all next levels 
    }

    if(level ==  n) return 1; // ... T does not occur so +1
    
    if(dp[level][match] != -1){
        return dp[level][match]; 
    }

    // compute 
    int ans = rec(level+1 , match+1) + rec(level+1 , match); 

    return dp[level][match] = ans; 
}

void solve() {
    cin >> n ; 
    memset(dp , -1 , sizeof(dp)); 
    cout << rec(0 , 0) << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}