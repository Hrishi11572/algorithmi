// Traversing the ladder with 1 , 2 , 3 jumps. Count the #of ways
#include<bits/stdc++.h>
using namespace std ;

int n ; 

int recurse(int level){ // gives the number of ways to reach from level 1 to n 
    if(level == n) return 1; // when level == n , you have reached the goal by 1 valid path 
    
    int ans = 0 ; 
    
    for(int i=1; i<=3 ; i++){
        if(level + i <= n){
            ans += recurse(level + i) ;
        }
    }
    
    return ans ;
}

void solve(){
   cin >> n ; 
   cout << recurse(1) << endl ; 
}

int main(){
    int t ;
    cin>>t ;
    
    while(t--){
        solve() ;
    }
}
