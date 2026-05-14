// find the length of the longest increasing subsequence 
#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n ; 
vector<int>arr;
vector<vector<int>> dp; 

int rec(int i , int last_taken){
    /*
    NOTE : Here , I have taken last_taken as the last element taken , thus ,my TC  =  O(N * Max(ARR[i])); 

    BUT , THIS CAN BE SIGNIFICANTLY REDUCED IF WE KEEP THE LAST INDEX TAKEN IN THE STATE ..... 
        New TC = O( N^ 2)
        
    */


    // pruning case 
    if(i > n){
        return -1e9; 
    }

    // base case 
    if(i == n){
        return 0;
    }

    if(dp[i][last_taken]!=-1) return dp[i][last_taken]; 

    // don't take 
    int ans = rec(i+1 , last_taken); 
    if(last_taken <= arr[i]){
        // take 
        ans = max(ans , 1 + rec(i+1 , arr[i])); 
    }

    return dp[i][last_taken] = ans; 
}

signed main(){
    cin>> n ; 

    arr.clear();
    dp.clear(); 

    arr.resize(n) ; 
    dp.assign(n+1, vector<int>(1000 , -1)); // taken a huge value 1000 
    for(int i=0 ; i<n ; i++){
        cin >> arr[i]; 
    }
    
    int ans = -1e9; 
    for(int i=0 ; i<n ; i++){
        ans = max(ans , rec(i ,0)); 
    }

    cout << ans << endl; 
}