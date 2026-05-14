// really daunting problem 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli n , m , k ;
vector<lli>a,b;

bool check(lli mid){
    lli count_less_than_mid = 0 ; 
    for(int i=0; i<n ;i++){
        count_less_than_mid += ( upper_bound(b.begin(), b.end(), mid - a[i]) - b.begin() );
    }
    
    if(count_less_than_mid >= k) return true;
    else return false ;
}

void solve() {
    cin >> n >> m >> k ; 

    a.resize(n) ; b.resize(m) ;

    lli low = 0 ; 
    lli high = 0 ;
    lli ans = -1;

    for(int i=0; i<n ;i++){
        lli x;cin>> x;
        a.push_back(x);
    }
    for(int i=0 ;i<m ;i++){
        lli x;cin >> x;
        b.push_back(x);
    }

    if(n > m){
        // iterate on smaller one , bs on larger one 
        swap(n , m);
        swap(a , b);
    }

    sort(a.begin() , a.end()); 
    sort(b.begin() , b.end()); 

    high = a[n-1] + b[m-1];
    low = a[0] + b[0]; 

    while(low <= high){
        lli mid = low + (high-low)/2 ;
        if( check(mid) ){
            ans = mid;
            high = mid-1 ;
        }else{
            low = mid+1 ;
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

// alterations possible : 
/*

    A[i] * B[j]  = C[k];
    then just upper_bound val changes 

*/