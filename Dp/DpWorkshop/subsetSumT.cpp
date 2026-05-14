#include<bits/stdc++.h>
using namespace std; 
using lli = long long ;

int n , T ;
vector<int>arr ; 
vector<vector<int>>dp; 

int rec(int i , int sumleft){
    if(sumleft < 0){
        return 0;     
    }
    
    if(i == n) {
        return sumleft == 0; 
    }

    if(dp[i][sumleft]!=-1) return dp[i][sumleft]; 
    
    int take = 0; 
    if(sumleft - arr[i] >= 0){
        take = rec(i+1 , sumleft - arr[i]);
    }
    
    int skip = rec(i+1 , sumleft); 
        
    return dp[i][sumleft] = (take || skip) ;
}

int main(){
    cin >> n >> T; 
    
    for(int i=0 ; i<n ; i++){
        int x; 
        cin >> x; 
        arr.push_back(x); 
    }    
    
    dp.assign(n+1 , vector<int>(100 , -1));
    cout << rec(0 , T) << endl;     
}