#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli binpow(lli a , lli b , lli M){
    lli result = 1; 
    while(b){
        if(b%2) result = (result * a)%M ; 
        a = (a * a)%M; 
        b/=2 ;
    }
    
    return result ; 
}

void decimal_to_binary(int n){
    while(n>0){
        cout << (n&1) << " " ;
        n = (n >> 1) ; 
    }
    return ;
}

void solve() {
  int n ;
  cin >> n ; 
  decimal_to_binary(n) ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}
