/*
Given N problems to solve, each with a time of Ti and a skill level of Si .
You have X time and K slots, find maximum skill gain you can get !! 
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int n , x , k; 
vector<pair<int,int>> arr; 
vector<vector<vector<int>>>dp; 

int rec(int i , int t , int slots){ // maximum skill gain possible from level i to ... n 
    if(i == n) return 0; 
    
    if(dp[i][t][slots] != -1){
        return dp[i][t][slots];
    }
    
    // take 
    int ans = 0; 
    if(slots>0 && t>0){
        ans = max(ans , arr[i].second + rec(i+1, t - arr[i].first, slots-1)); 
    }
    
    // not take 
    ans = max(ans , rec(i+1 , t , slots)); 
    
    return dp[i][t][slots] = ans; 
}

void solve(){
    cin >> n >> x >> k;
    for(int i=1 ; i<=n ; i++){
        int x , y; 
        cin >> x >> y ; 
        arr.push_back(make_pair(x,y)); 
    }   
    
    dp.assign(n+1 , vector<vector<int>>(x+1 , vector<int>(k+1 , -1)));
    cout<< rec(0 , x, k) << endl ; 
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   

   solve();
   return 0;
}