/* Hard Problem on Balanced Bracket Sequence */
#include<bits/stdc++.h>
using namespace std; 
#define MOD 1000000007

string s;
vector<vector<int>>dp; 

int rec(int i , int j){
    if (j < 0){
        return 0; 
    }

    if(i==0){
        return (j == 0); 
    }

    if(dp[i][j]!=-1) return dp[i][j];

    int ans = 0; 

    if(s[i] == ')'){
        ans = rec(i-1, j-1); 
    }else if(s[i] == '('){
        ans = rec(i-1, j+1); 
    }else if(s[i] == '?'){
        ans += rec(i-1, j-1) + rec(i-1, j+1);
    }

    return dp[i][j] = ans; 
}

void solve(){
    cin >> s; 
    int n = s.length();
    dp.assign(n+1 , vector<int>(n+1, -1));
    cout << rec(n-1,0) << endl; 
}

int main(){
    int t; 
    cin >> t; 
    while(t--) solve();
}