#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

void solve(){
    int n; 
    cin >> n ;
    
    string s ; 
    cin >> s ;
    
    // dp(i) = number of new  subsequences created, ending at i 
    // sum[i] = sum dp[j]; j:0->i
    
    // dp[i] = sum[i-1] - sum[last[s[i]] - 1]
    
    vector<int>dp(n+1); 
    vector<int>sum(n+1);
    vector<int>last(26, 0); 
    
    dp[0]=1; 
    sum[0]=1; 
    for(int i=1; i<=n ; i++){
       dp[i] = sum[i-1]; 
       if(last[s[i]-'a'] > 0){
        dp[i] -= sum[last[s[i]-'a']-1]; 
       }
       last[s[i]-'a']=i; 
       sum[i] = dp[i] + sum[i-1]; 
    }
}

signed main(){
  ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}