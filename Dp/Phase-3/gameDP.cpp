#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

// player 1 always makes the first move 
vector<vector<int>>dp; 

int rec(int x , int y){
    if(x == 0 && y == 0){
        return 0 ; // here p1 always looses 
    }
    
    if(dp[x][y]!=-1)return dp[x][y]; 
        
    int ans=0;
    // either take any number from x or y 
    for(int i=1; i<=x; i++){
        if(rec(x-i,y) == 0){
            ans = 1; 
            break; 
        }
    }
    
    for(int i=1; i<=y; i++){
        if(rec(x,y-i) == 0){
            ans = 1;
            break;  
        }
    }
    // or take same number from both 
    
    for(int i=1; i<=min(x,y); i++){
        if(rec(x-i,y-i) == 0){
            ans = 1;
            break ;  
        }
    }
    
    return dp[x][y] = ans; 
}

void solve(){
    int x , y ;
    cin >> x >> y ; 
    dp.assign(x+1,vector<int>(y+1,-1)); 
    cout << rec(x,y) << endl ;       
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}