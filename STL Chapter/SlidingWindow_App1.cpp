#include<bits/stdc++.h>
using namespace std;
using lli = long long ;

// finding minimum element in every k length window 
void solve() {
  int n; 
  cin >> n ;
  int k ;
  cin >> k ;

  int a[n] ; 
  for(int i=0 ; i<n ; i++) cin >> a[i] ;
  
  /*
  Complexity = O(N*K)
  for(int i=0 ; i<n ; i++){
    cout << *min_element(a + i , a + i + k) << endl ; 
  }
  */ 
  
  // How to do optimise in dsa -- either u store or share your soln , or you have some observation ya pattern 
  
  // when I have already first k elements inserted in the array then for the next subarray We need not do the computation
  // again , as the only change is that we have to remove the first element and insert the new element 

  // A ds which supports push , pop and get_min() is a multiset
  multiset<int>mt ; // O(n logk )
 
  for(int i = 0 ; i<n ; i++){ // O(n)
    mt.insert(a[i]) ; // O(log(size)) = O(log(k))
    if(i-k >=0) mt.erase(mt.find(a[i-k])); // O(log(k))
    if(mt.size() == k)
    cout << *mt.begin() << endl ; // O(1)
  }

  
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