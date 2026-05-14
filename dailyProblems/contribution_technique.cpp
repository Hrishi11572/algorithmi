// You are given an array A of size N. (A1,A2,…,AN) are the elements of the array. All elements in the array A are distinct.

// Find the sum of the minimum of all possible subarrays of array A.

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

void solve() {
    lli n;
    cin >> n ; 

    vector<lli>arr(n); 
    for(int i=0 ;i<n ;i++){
        cin >> arr[i]; 
    }

    lli ans = 0; 

    stack<lli>st; 
    vector<lli>previous_smaller(n) , next_smaller(n); 

    for(int i=0 ; i<n ; i++){
        while(!st.empty() && arr[st.top()] >= arr[i]){
            st.pop(); 
        }
        
        previous_smaller[i] = (st.empty()) ? -1 : st.top(); 
        st.push(i); 
    }

    while(!st.empty()) st.pop();

    for(int i=n-1 ; i>=0 ; i--){
        while(!st.empty() && arr[st.top()] >= arr[i]){
            st.pop();
        }
        next_smaller[i] = (st.empty()) ? n : st.top(); 
        st.push(i);
    }

    for(int i=0 ; i<n ; i++){
        ans += (next_smaller[i] - i)*(i - previous_smaller[i])*arr[i];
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

    // Gives TLE 
    // for(int i=0 ;i<n ; i++){
    //     int tempi = i-1; 
    //     int tempj = i+1; 

    //     while(tempi>=0 && arr[tempi] >= arr[i]){
    //         tempi--;
    //     }

    //     while(tempj < n && arr[tempj] >= arr[i]){
    //         tempj++; 
    //     }

    //     ans += 1LL*(i - tempi)*(tempj - i) * arr[i]; 
    // }
