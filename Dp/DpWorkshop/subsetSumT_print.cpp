/*

This is an upgraded version of the previous problem .... 
Given N items x1,x2,x3,...,xN ,where N <= 100 , xi <= 1e4 , t <= 1e4 
for Q queries, find a subset of items which sum up to T 
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int n , q;
vector<int>arr; 
vector<vector<int>>dp(101 , vector<int>(100 , -1)); // caching only once as we use sumLeft

int rec(int level , int sumLeft){
    if(sumLeft < 0) return 0; 
    
    if(level == n){
        return sumLeft == 0; 
    }
    
    if(dp[level][sumLeft] != -1) return dp[level][sumLeft]; 
    
    int take = 0; 
    if(sumLeft - arr[level] >= 0){
        take = rec(level+1 , sumLeft-arr[level]); 
    }
    
    int skip = rec(level+1 , sumLeft);
    
    return dp[level][sumLeft] = (take || skip); 
}

void generate(int level , int sumLeft){    
    if(sumLeft < 0) return ; 
    if(level == n) return ; 
    
    
    if(rec(level + 1 , sumLeft) == 1){
        // don't take 
        generate(level+1 , sumLeft); 
    }else if(rec(level + 1 , sumLeft - arr[level]) == 1){
        // take it 
        cout << arr[level] <<  " ";
        generate(level + 1 , sumLeft - arr[level]);         
    }
}


signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   cin >> n >> q; 
   
   for(int i=1 ; i<=n ; i++){
    int x ; cin >> x; 
    arr.push_back(x); 
   }
   
   while(q--){
        int t; 
        cin >> t;
        
        if(rec(0,t)){
            generate(0,t); 
        }else{
            cout << "IMPOSSIBLE"; 
        }
        
        cout << "\n"; 
   }
}