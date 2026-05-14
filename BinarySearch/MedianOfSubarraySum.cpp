#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

#define int lli 

int n; 
int arr[100100];

bool check(int mid){
    // 2 pointer check 
    int sum = 0 ;
    int head = -1;  
    int tail = 0 ; 

    int cnt = 0 ; 

    while(tail < n){
        while(head < n-1 and sum + arr[head + 1] <= mid){
            sum += arr[head + 1]; 
            head ++ ; 
        }
        cnt += (abs(tail - head)+1) ; 

        // if your head didn't move a bit, its time to go to next index 
        if( head < tail){
            tail++ ; 
            head = tail - 1 ; 
        }else{
            // head >= tail
            sum -= arr[tail] ; 
            tail++ ; // move to next index 
        }
    }
    
    if(2* cnt >= (n * (n + 1)/2 ) + 1) return true; 
    else return false ; 
}

void solve() {
    cin >> n ; 

    int lo = lli(1e9+7);
    int hi=0; 

    for(int i=0;i<n;i++){
        cin >> arr[i];
        lo = min<lli>(lo , arr[i]) ;
        hi += arr[i];
    }

    int ans = 0 ; // must be an answer 

    while(lo <= hi){
        int mid = lo + (hi-lo)/2 ; 
        if(check(mid)){
            ans = mid ;
            hi = mid-1 ;
        }else{
            lo = mid+1 ;
        }
    }

    cout << ans << endl; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}