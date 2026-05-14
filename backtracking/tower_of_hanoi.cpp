#include<bits/stdc++.h>
using namespace std;

void tower(int discs , int start , int end , int aux){ // not a backtracking problem , its a recursive problem 
    // base case 
    if(discs == 0){
        return ; 
    }
    
    // move discs-1 , discs from start to aux 
    tower(discs-1  , start , aux , end);
    
    // move the biggest disc (basically the last one) from start to end 
    cout << "Move , " << discs << " th disc from " << start << " to " << end << endl ; 

    //move the discs-1 , dosc from aux to end 
    tower(discs-1 , aux , end , start); 
}

void solve(){
    // tower research Capital XD!!
    int n ; 
    cin >> n; 

    tower(n , 1 , 2 , 3); // discs , start , end , aux 
}

signed main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}