#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int n;
vector<int>arr; 
vector<vector<int>>dp; 

int rec(int l , int r){
    // base case 
    if(l +1 == r){
        return 0; // unbreakable single unit 
    }
    
    if(dp[l][r]!=-1) return dp[l][r]; 
        
    int ans=1e9; 
    for(int p=l+1 ; p<=r-1 ; p++){
        ans = min(ans , arr[r]-arr[l] + rec(l , p) + rec(p  , r)); 
    }
    
    return dp[l][r] = ans; 
}

void solve(){
   cin >> n; 
    
   arr.resize(n); 
   dp.assign(n+1 , vector<int>(n+1 , -1));
   for(int i=0; i<n ; i++){
        cin >> arr[i]; 
   }
   
   arr[0]=0; 
   cout << rec(0 , n) << endl ; 
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
  
   solve();
   return 0;
}