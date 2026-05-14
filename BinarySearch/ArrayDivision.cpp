#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n , k ;

bool check(vector<lli>arr, lli mid){
    // for the given value of sum = mid , can i divide the array into k subarrays 
    lli MaxAllowedsum = 0 ; 
    lli Partitions = 0 ; 

    for(int i=0 ; i<n ; i++){
        if(arr[i] <= MaxAllowedsum){
            MaxAllowedsum -= arr[i];
        }else{
            // call a partition here at this position 
            if(Partitions < k){
                Partitions++ ;
            }else return false ;
            
            MaxAllowedsum = mid; // assign this subarray the maxsum 

            // resume the check 
            if(arr[i] <= MaxAllowedsum){
                MaxAllowedsum -= arr[i];
            }else return false; 
        }
    }
    return true ; 
}

void solve() {

    cin >> n >> k ; 
    
    vector<lli>x ;
    x.resize(n) ;

    lli low = 0 ;
    lli high = 0 ; 

    for(int i=0 ; i<n ; i++){
        cin >> x[i];
        high += x[i];
    }

    lli mid = -1; 
    lli ans = high ; // search space = maximum subarray sum 

    while(low <= high){
        mid = low + (high-low)/2 ; 

        if(check(x ,mid)){
            ans = mid ; 
            high = mid-1;
        }else{
            low = mid + 1;
        }
    }

    cout << ans << endl; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

//   int _t; cin >> _t; while(_t--)
   solve();
}