#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 998244353

lli n , m , k ;
vector<vector<lli>>dp; 

lli mod_add(lli a , lli b){
    return (a%MOD + b%MOD)%MOD;    
}

lli mod_mul(lli a, lli b){
    return (a%MOD * b%MOD)%MOD;     
}

lli rec(int i , int takenYet){
    if(takenYet > k || i > n){
        return 0; 
    }

    if(i == n){
        return takenYet == k;
    }    
    
    if(dp[i][takenYet]!=-1) return dp[i][takenYet]; 
        
    lli ans = 0; 
    // Option 1: same color as previous
    ans = mod_add(ans , rec(i+1, takenYet));
    // Option 2: different color
    ans = mod_add(ans , mod_mul(m-1, rec(i+1, takenYet+1)));
    
    return dp[i][takenYet]=ans; 
}

void solve(){
    cin >> n >> m >> k ;
    dp.assign(n+1, vector<lli>(k+2, -1));
    cout<< mod_mul(m , rec(1,0)) << endl; 
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   solve();
   return 0;
}
