#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n,W ;
vector<int>w,c; 
vector<vector<int>>dp; 

int f(int i, int x){
    if(i==n){
        return 0; 
    }
    
    if(dp[i][x] != -1){
        return dp[i][x]; 
    }
    
    int ans = INT_MIN;  
   for(int pick=0; pick <= x/w[i] ; pick++){    // not optimised 
       ans = max(ans , c[i] * pick + f(i+1 , x - w[i] * pick)); 
   }
   
   dp[i][x] = ans; 
   return ans; 
}

signed main(){
    cin >> n >> W; 
    
    dp.resize(n, vector<int>(W + 1, -1));
    
    for(int i=1; i<=n; i++){
        int wi; 
        cin >> wi ; 
        w.push_back(wi); 
    }
    for(int i=1; i<=n; i++){
        int ci; 
        cin >> ci; 
        c.push_back(ci); 
    }
    
    // 0-inf knapsack 
    cout << f(0, W) << endl ; 
}