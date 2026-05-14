/* 
    same problem - 
    
    Given a string, find the minimum number of insertions to make it a palindrome 
    
    Idea 2 : 
    
    say the original string is :  x a y b x 
    we reverse this string :      x b y a x 
    
    Now, we find the length of the longest common subsequence in the original string and the reversed string
    if the length of LCS is >1 then it means the original string has some subsequence which is palindromic 
    
    the other characters in the original string don't make it a palindrome , so we add these many characters extra 
    in the original string, so that it becomes a palindrome hence answer = n - LCS(s , reversed(s)); 
    
    
    also note that : just for information , LCS(s ,reversed(s)) is also known as the length of the longest Palindromic subsequence
    because a LCS(s , reversed(s)) >= 2 implies the presence of a palindromic subsequence in the string!!
*/



#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n ; 
string a; 
string b; 
vector<vector<int>>dp ; 

int rec(int i , int j){
    if(i >= n || j>=n){
        return 0; 
    }

    if(dp[i][j]!=-1) return dp[i][j]; 

    int ans = max(rec(i ,j+1) , rec(i+1 , j)); 
    if(a[i] == b[j]){
        ans = max(ans , 1 + rec(i+1 , j+1)); 
    }

    return dp[i][j] = ans; 
}

void solve() {
    string s; 
    cin >> s ; 

    a = s; 
    reverse(s.begin() , s.end()); 
    b = s; 
    n = b.length(); 

    dp.assign(n+1 , vector<int>(n+1 , -1)); 
    cout << n - rec(0,0) << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  int _t;
  cin >> _t;
  while(_t--) {
    solve();
  }
}