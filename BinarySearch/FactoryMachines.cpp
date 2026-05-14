#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli n,t;

bool check(vector<lli>k , lli mid){
    // we just need to tell if in this time = mid , can we make t products ?? 

    lli sum = 0; 
    for(int i=0 ; i<n ; i++){
        sum += floor(mid/k[i]);
    }

    if(sum >= t) return true; // if i can make more than t products then obvio i can make t also 
    else return false ;
}

void solve() {
   cin >> n >> t ; 

   vector<lli>time ;
   
   time.resize(n);
   
   lli low = 0 ; 
   lli high = 10000000000 ;
   lli ans = -1 ;

   for(int i=0 ; i<n ; i++){
        cin >> time[i];
        high = (lli)min(high , time[i]);
   }

    high = high * t ; // maximum time it can take to make t products 
    // when the machine with max_time_operation does the work alone, it takes max time 

   while(low <= high){
        lli mid = low + (high - low)/2 ; 
        if(check(time , mid)){
            ans = mid ; 
            high = mid-1 ;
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

/*

    Problem - 

    floor(T/k1) + floor(T/k2) + ... + floor(T/kn) = t
    find T 

    .. FINDING A ROOT OF AN EQUAITON IS A SEARCH PROBLEM AND BINARY SEARCH CAN BE USED 


    error I did forst time was to take mid as int , in the check function instead of lli 
*/