#include<bits/stdc++.h>
using namespace std; 
#define MOD 1000000007

int n; 

int rec(int h, int choice){
    if(h == n){
        return 1; 
    }
    if(dp[h][choice]!=-1) return dp[h][choice];
    
    int ans = 0;
    if(choice == 0){
        for(int i=1; i<=n-h; i++){
            ans = (ans + rec(i))
        }
    }else{
        
    }
}

void solve(){
    cin >> n ; 
    cout << (rec(0,0) + rec(0,1)) << endl ;    
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
    return 0; 
}