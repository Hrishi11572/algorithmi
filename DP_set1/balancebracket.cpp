/*
    You are given a sequence of parentheses and question marks, you have to determine the number of ways to replace the question marks with either an opening or a closing parenthesis such that the resulting sequence is balanced. 

    example: (??)
    In this example, the question marks can be replaced with either opening or closing parentheses in such a way that the sequence becomes balanced. The possible balanced sequences are: (()), ()().
    so, the answer is = 2 
*/
#include<bits/stdc++.h>
using namespace std; 

string s;
vector<vector<int>>dp; 

int rec(int i, int j){ // returns the number of valid parentheses sequences ending at i, with prefix sum = 0 
    if(j < 0) return 0; 

    // base case 
    if(i == -1){
        if(j == 0){
            return 1; 
        }else{
            return 0; 
        }
    }

    // caching 
    if(dp[i][j]!=-1) return dp[i][j]; 

    int ans = 0; 

    if(s[i] == ')'){
        ans = rec(i-1, j+1); 
    }else if(s[i] == '('){
        ans = rec(i-1, j-1);
    }else{
        ans += rec(i-1, j-1) + rec(i-1, j+1);
    }

    return dp[i][j] = ans; 
}


void solve(){
    cin >> s; 
    
    int n = s.length();
    /* How to check if a parentheses sequence is valid or not ? 

    map['('] = +1; 
    map[')'] = -1; 
    
    ))(()
   ^
   |
   0-1-1+1+1-1 != 0 , hence the bracket seq. is unbalanced 
   
   what we are doing is simply maintaing the difference between the counts of '(' and ')'
   dynamically, so that till the point its positive things are fine [ and if at the end our sum = 0 then its a valid parentheses sequence ], otherwise
   if at any point of time sum < 0 , then surely it's an invalid parentheses sequence !! 

    ()() => valid (sum >=0 throughout and final sum = 0)
    */

    /* How to solve via DP ? 
        => we will add the prefix sum into our state ... 
        dp[i][j] => returns the number of valid parentheses sequences uptil index i, if the prefix sum is j 
    */

    dp.assign(n+1 , vector<int>(n + 1 , -1)); 
    cout << rec(n-1, 0) << endl; 
}

int main(){
    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}