#include<bits/stdc++.h>
using namespace std;
using lli = long long ;

/*
    test case = 1 , -1 , 1 , -1 , 0 
             0  1 ,  0 , 1 ,  0 , 0     (prefix sum array)
            required sum = x = 0 ; 
            p[r] - p[l-1] = x 
    we can have a map and we can iterate over r in the array (not iterating on the map), 
    as we move on the array , we ask simple question : is there any element in the map with value p[r] - x ? 
    if yes then we add the number of occurences of that value , beause it will be the number of starting points 
    of the subarray which ends at r and has a sum = x ..... then we add p[r] to the map ... map just stores the 
    number of occurences 
*/
void solve() {
   int n , x ;
   cin >> n >> x ;
   
   int a[n] ;
   for(int i=0 ; i<n ; i++){
    cin >> a[i] ;
   }

   int pref[n] ;
   pref[0] = a[0] ; 

   for(int i=1 ; i<n ; i++){    // making the prefix sums 
    pref[i] = pref[i-1] + a[i] ; 
   }

   map<int,int>mp ; 
   mp[0]++ ; 

   int ans = 0 ; 
   for(int r=0 ; r<n ; r++){
      ans += mp[pref[r] - x] ; 
      mp[pref[r]]++ ; 
   }

   cout << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  int _t;
  cin >> _t;
  while(_t--) {
    solve();
  }
}

// number of subarrays of a n sized array = n+1 c 2
// number of subsequences of a n sized array : 2^(n) -1 (non EMPTY)


