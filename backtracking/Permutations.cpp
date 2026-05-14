#include<bits/stdc++.h>
using namespace std ; 

vector<vector<int>> vv; // this will store all the permutations 
vector<int>v ; // this will store the premutation 
vector<bool>t ; 

void permute(int arr[] , int level , int n){
    if(level == n){
        vv.push_back(v) ;
        return ;
    }
    
    // LCCM Framework 
    
    for(int i=0 ;i<n ; i++){
        if(t[i] == false){
            // continue ahead 
            v.push_back(arr[i]) ;
            t[i] = true ; 
            permute(arr , level+1 , n);
            t[i] = false ; 
            v.pop_back() ;
        }
    }
}

void solve(){
    // this is where we write the solution of the problem 

    int n ;
    cin >> n ; 

    int arr[n] ;
    for(int i=0 ; i<n ; i++) cin >> arr[i] ; 
    
    // the memset 
    t.resize(n); 

    for(int i=0 ; i<n ; i++){
        t[i] = false ;
    }    
    
    permute(arr , 0 , n); 

    for(auto u: vv){
        for( auto v : u){
            cout << v << " ";
        }
        cout << endl ; 
    }
}

signed main(){
    int tt ; 
    cin >> tt ; 

    while(tt--) solve() ; 
}