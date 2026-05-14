#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

void solve() {
    int n , k ;
    cin >> n >> k ; 

    int arr[n]; 
    deque<int>dq; // stores indices 

    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }

    for(int i=0; i<n ; i++){
        while(!dq.empty() && (arr[i] > arr[dq.back()])){
            dq.pop_back(); 
        }

        dq.push_back(i);
        if(!dq.empty() && (dq.front()+k <= i)) dq.pop_front(); 
        // arrangement for first time 
        if(i >= k-1){
            cout << arr[dq.front()] << " "; // stored maximum value in the front 
        }
    }
    cout << endl; 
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