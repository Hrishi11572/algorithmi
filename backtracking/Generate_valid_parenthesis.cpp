// easy version 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

string ans = "" ;
string choices = "()" ;

bool check(string s){
    // to check if ans is a valid string 
    int depth = 0 ; 
    for(int i=0 ; i<s.length() ; i++){
        if(depth < 0){
            return false ; 
        }
        if(s[i] == '('){
            depth++ ;
        }else if(s[i] == ')'){
            depth-- ;
        }
    }

    return true ; 
}

void rec(int level , int n){
    if(level == n){
        int depth = 0 ; 
        for(int i=0 ; i<ans.length() ; i++){
            if(depth < 0){
                break ;
            }
            if(ans[i] == '('){
                depth++ ;
            }else if(ans[i] == ')'){
                depth-- ;
            }
        }

        if(depth == 0) cout << ans << endl ; 
        return ; 
    }

    for(auto x : choices){
      //  if(check(ans)){
            ans.push_back(x);
            rec(level+1 , n) ;
            ans.pop_back();
       // }
    }
}

void solve() {
    int n ; 
    cin >> n ; 

    rec(0 , n) ;      
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

    solve();
}