// Given a number x, find the number of ones in the range [0 x]
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

// use lli according to the problem 

void solve() {
   int x ; 
   cin >> x ; 

   int ans = 0 ; 

   for(int i=0 ; i<= floor(log2(x)) ; i++){
        int full = (x + 1)/((1 << (i+1)));
        int ones_in_full = full * ((1 << i));
        
        int left_over = (x+1)%((1 << (i+1)));
        int rem_ones = max(left_over - (1 << i) , 0);
        ans += ones_in_full + rem_ones ;
   }

   cout << ans << endl; 
   printf("Bravo!") ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

 //  int _t; cin >> _t; while(_t--)
   solve();
}