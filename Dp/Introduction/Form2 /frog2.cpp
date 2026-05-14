// atcoder problem 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n  , k ;
vector<int>h ; 
vector<int>dp; 

int f(int i){
    if(i == 0) return 0;

    if(dp[i] != -1) return dp[i]; 

    int ans = INT_MAX;
    for(int j=max(0,i-k); j < i; j++){
        ans = min(ans , f(j) + abs(h[j] - h[i])); 
    }

    return dp[i] = ans; 
}

void solve() {
    cin >> n >> k ; 

    dp.assign(n+1 , -1); 
    for(int i=0; i<n ; i++){
        int x; cin >> x ; 
        h.push_back(x); 
    }
    
    cout << f(n-1) << endl ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   solve();
}