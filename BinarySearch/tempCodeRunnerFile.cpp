#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli n , k ;
vector<lli>arr(100100, 0) ; 

bool check(lli mid){
    
}

void solve() {
    cin >> n >> k ; 

    for(int i=0; i<n ; i++){
        cin >> arr[i];
    }

    sort(arr.begin() , arr.end());

    lli lo = 0;
    lli hi = abs(arr[n-1] - k - arr[0]);
    lli ans = -1;

    while(lo <= hi){
        lli mid = lo + (hi-lo)/2; 
        if(check(mid)){
            ans = mid ; 
            hi = mid-1;
        }else{
            lo = mid+1;
        }
    }
    cout << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   int _t; cin >> _t; while(_t--)
   solve();
}


// 4 5
// 3 1 7 5

// min(max_ - min_)

// 3 3 4 5  : 5-3=2


// a0 a1 a2 a3 a4 .... an 
