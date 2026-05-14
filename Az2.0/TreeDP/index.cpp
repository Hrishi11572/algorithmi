// maximum sum of elements in an array, without taking the adjacent elements 
#include<bits/stdc++.h>
using namespace std; 

int n;
vector<int>arr; 
vector<int>dp; 

int rec(int level){
    if(level >= n) return 0; 
    if(dp[level] != -1) return dp[level]; 

    int ans = 0; 
    // take it or not take it 
    ans = arr[level] + rec(level + 2); 
    // not take this element 
    ans = max(ans, rec(level+1)); 

    return dp[level] = ans; 
}

int main(){
    cin >> n; 
    for(int i=1; i<=n; i++){
        int x ; cin >> x; 
        arr.push_back(x); 
    }

    dp.assign(n + 1 , -1); 
    cout << rec(0) << endl;
}