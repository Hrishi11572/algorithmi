#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007
#define lld long double 
#define ESP 1e-15

int n , k ; 
int arr[100100];
int brr[100100];

bool check(lld mid){
    priority_queue<lld>pq ; 
    for(int i=0; i<n ; i++){
        pq.push(arr[i] - mid * brr[i]);
    }

    lld sum = 0 ;
    int p = k ; 
    while(p>0){
        sum += pq.top(); 
        pq.pop();
        --p;
    }

    if(sum >= 0){
        return true ; 
    }else{
        return false ;
    }
}

void solve() {
    cin >> n >> k ; 

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    for(int i=0; i<n ; i++){
        cin >> brr[i];
    }

    lld lo = 0.00000000;
    lld hi = double(1e8);

    while(abs(lo - hi) >= ESP){
        lld mid = (lo + hi)/2 ; 
        if(check(mid)){
           lo = mid ; 
        }else{
           hi = mid ; 
        }
    }

    lld ans = (lo + hi)/2 ; 

    cout << fixed << setprecision(6) << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}


// (a[i1] + a[i2] + a[i3] + ... + a[ik])/(b[i1] + b[i2] + b[i3] + ... + b[ik])  = X 

// (a[i1] - X*b[i1]) + (a[i2] - X*b[i2]) + (a[i3] - X*b[i3]) + ... + (a[ik] - X*b[ik]) = 0 

