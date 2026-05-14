// Additional constraint : can't take more than k items 
#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n,W,k ;
vector<int>w,c; 
vector<vector<vector<int>>>dp; 

int f(int i, int x , int item_left){
    if(i==n){
        return 0; 
    }
    
    if(dp[i][x][item_left] != -1){
        return dp[i][x][item_left]; 
    }
    
   int ans = f(i+1, x , item_left); 
   if(w[i] <= x){
        ans = max(ans, c[i] + f(i , x - w[i] , item_left-1));    
   }
   
   dp[i][x][item_left] = ans; 
   return ans; 
}

signed main(){
    cin >> n >> W >> k; 
    
    dp.resize(n+1 , vector<vector<int>>(W+1 , vector<int>(k+1 , -1))); 
    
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
    cout << f(0, W , k) << endl ; 
}