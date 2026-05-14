// more interesting ;) 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n ; 
int dp[100100][16]; 

int rec(int level , int lastthree){
    // base case 
    if(level == n){
        return 1; 
    }

    // cache check 
    if(dp[level][lastthree]!=-1) return dp[level][lastthree]; 

    int ans=0; 
    if(level >= 3 && (lastthree == 2)){ // 010  
        // don't allow transition to 0 
        ans =  rec(level+1 , 5);  // 101 
    }
    else{
        // whatever else is the bitmask two cases 
        ans = rec(level+1 , (lastthree<<1|0)&7); 
        ans += rec(level+1 , (lastthree<<1|1)&7);    // 7 = 111
    }

    return dp[level][lastthree] = ans ; // save and return; 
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