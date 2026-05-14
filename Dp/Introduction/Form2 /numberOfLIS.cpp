#include<bits/stdc++.h>
using namespace std; 

vector<int>arr; 
vector<int>dp; 

int rec(int i){
    if(i<0) return 0; 

    if(dp[i] != -1) return dp[i]; 

    int ans = 1; 
    for(int j=0 ; j<i ; j++){
        ans = max(ans , 1 + rec(j)); 
    }

    return dp[i] = ans;
}

int main(){
    int n ; 
    cin >> n ; 

    for(int i=0; i<n ; i++){
        int x ; cin >> x; 
        arr.push_back(x);
    }

    dp.assign(n+1 , -1); 
    int maxLIS = -1; 
    
    for(int i=0; i<n ;i++){
        maxLIS = max(maxLIS ,rec(i));
    }

    // maxLIS contains the length of largest increasing subsequence 

}