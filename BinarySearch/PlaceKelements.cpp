#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n ; int k ; 
vector<int>arr; 
vector<int>diff;

// can we create this maximum neighborhood distance using k points 
bool check(int mid){
    int points = 0 ;
    for(int i=0 ; i<diff.size() ; i++){
        if(diff[i] > mid){
            int val = diff[i]/mid ; 
            if(val * mid < diff[i]) points+=val ; 
            else points += val - 1; 
        }
    }

    if(points <= k){
        return true ;
    }else return false; 
}

void solve() {
   cin >> n ; 
   cin >> k ;

   for(int  i=0; i<n ; i++){
        int x ; cin >> x; 
        arr.push_back(x);
   }
   
   sort(arr.begin() , arr.end());

   for(int i=1 ; i<n ; i++){
      diff.push_back(arr[i]-arr[i-1]) ;
   }

   int low = 0 ;
   int high = *max_element(diff.begin() , diff.end());
   int ans = high ; // ans must report the minimum maximum Neighbuorhood distance 

   while(low <= high){
        int mid = low + (high - low)/2 ; 
        if(check(mid)){
            ans = mid;
            high = mid-1;
        }else low = mid+1;
   }
   
   cout << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

//   int _t; cin >> _t; while(_t--)
   solve();
}