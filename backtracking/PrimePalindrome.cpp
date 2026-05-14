#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli a , b;

bool prime(lli x){
    if(x ==1LL) return false;

    for(int i=2 ; i*i <= x ; i++){
        if(x%i == 0) return false ;
    }
    return true ;
}

bool check(lli n){
    if(n<a || n>b) return false;

    if(prime(n)) return true;
    else return false;
}

void solve() {
   cin >> a >> b ; 

   // to generate palindromes between a and b and then check if they are prime 

    int cnt = 0 ;
   for(int i=1 ; i<=99999 ; i++){
        string s1 = to_string(i);
        string s2 = s1;
        reverse(s2.begin() , s2.end());

        if(check(stoll(s1+s2))) cnt++ ; // to handle cases like 1221
        if(check(stoll(s1+s2.substr(1)))) cnt++ ; // to handle cases like 121
   }

   cout << cnt << endl ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   solve();
}

