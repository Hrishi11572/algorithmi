#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007


void solve() {
   int n ;
   cin >> n ; 

    int cnt = 0 ; 
    
   for(int i=01234 ; i<= (99999/n) ; i++){
       int x= i * n ; 
       
       set<int>st ; 

       int temp = x ; 
       for(int i=0 ; i<5 ; i++){
            st.insert(temp%10) ;
            temp /= 10;
       }

        temp = i ; 
        for(int i=0 ; i<5 ; i++){
            st.insert(temp%10) ;
            temp /= 10;
        }

        if(st.size() == 10){
            cnt++ ;
            cout << i << " " << x << endl ; 
        }
   }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

 //  int _t; cin >> _t; while(_t--)
   solve();
}