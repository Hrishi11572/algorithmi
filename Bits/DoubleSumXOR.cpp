#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

void solve() {
    int n; 
    cin >> n; 

    int arr[n];
    for(int i=0; i<n ;i++){
        cin >> arr[i];
    }

    int ans = 0 ;
    for(int i=0; i<31 ; i++){
        int one=0; 
        int zero=0;

        for(int j=0 ; j<n ; j++){
            if( (arr[j]>>i)&1 ){
                // set bit 
                one++;
            }else{
                zero++;
            }
        }

       ans += (one * zero * (1 << i)); // for double xor sum 
       // ans += (one  * (one-1) * (1 << (i))/2); for double and sum 
    }

    cout << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}