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
    
   int ans = f(i+1 , x); 
   if(x - w[i] >= 0){
       ans = max(ans , f(i+1 , x-w[i]) + c[i]); 
   }
   
   dp[i][x] = ans; 
   return ans; 
}

vector<int>ans; 

void findSolution(int i , int x){
    if(i==n){
        return ;
    }
    
    if(w[i] <= x){
        // take or not take  ... decide 
        int take = c[i] + f(i+1 , x - w[i]); 
        int nottake = f(i+1 , x); 
        
        if(take  > nottake){
            ans.push_back(i); 
            findSolution(i+1 , x - w[i]); 
        }else{
            findSolution(i+1 , x); 
        }
    }else{
        // not take 
        findSolution(i+1 , x); 
    }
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
    
    cout << f(0, W) << endl ; 
    
    // .. get the answers 
    findSolution(0, W); 
        
    cout << "\nPick the following Indices" << endl ; 
    for(auto c : ans){
        cout << c << " "; 
    }
    cout << endl;
}