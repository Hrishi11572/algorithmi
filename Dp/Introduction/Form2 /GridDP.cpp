// Finding the maximum sum path to reach the end of the cell 
#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int n , m ; 
int arr[100][100]; 
int dp[110][110]; 
int done[110][110]; 

int f(int r , int c){
    // pruning case 
    if(r<0 || c<0){
        return INT_MIN; 
    }
    // base case 
    if(r == 0 && c== 0){
        return arr[0][0]; 
    }

    if(done[r][c]) return dp[r][c]; // problematic when answer itself is -1 .. so we use a boolean done array 

    return dp[r][c] = max(f(r-1,c) + arr[r][c] , f(r , c-1) + arr[r][c]); 
}

/* 

 Another implementation 
int f(int r , int c){
    // base case 
    if(r == 0 && c== 0){
        return arr[0][0]; 
    }

    if(dp[r][c] != -1) return dp[r][c]; 

    int ans = -1e9; 
    if(r!=0){
        ans = max(ans , f(r-1.c) + arr[r][c]);
    }
    if(c!=0){
        ans = max(ans , f(r,c-1) + arr[r][c]); 
    }

    return dp[r][c] = ans; 
}
*/

int main(){
    cin >> n >> m ; 

    for(int i=0; i<n ; i++){
        for(int j=0; j<m; j++){
            cin >> arr[i][j]; 
            done[i][j] = 0; 
        }
    }

    memset(dp, -1 , sizeof(dp)); 
    cout << f(n,m) << endl;
}

