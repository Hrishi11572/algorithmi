// given a binary array, find the number of subarrays with <= k zeros in them 
// this is a very important idea and will reappear 

// not BS on Answer

#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

// void solve() {
//    int n , k ;
//    cin >> n >> k; 
//    vector<int>arr(n);

//    for(int i=0;i<n;i++) cin >> arr[i];

//    int ans=0;
//    int cntZeros = 0;
//   // two pointer approach 
   
//    int start = 0 ; 
//    int end = 0 ; 
   
//    while(end < n){
//     // until we get <= k zeros we move our pointer to build the window 
//         if(arr[end] == 0){
//             cntZeros++ ;
//         }

//         while(cntZeros > k){
//             if(arr[start]==0)
//                 --cntZeros;
//             start++ ; 
//         }
        
//         // between these two points start and end there are <= k zeros 
//         ans += (end - start + 1);
//         ++end; 
//    }

//    cout << ans << endl ; 
// }

vector<int>prefix;
int n , k ;


int NumZeros(int l , int r){
    int ans = (r -l +1) - (prefix[r] - (l > 0 ? prefix[l-1] : 0 )) ;
    return ans ; 
}

bool check(int start , int mid){
    // check if number of zeros between mid and start <= k 
    // num of zeros b/w (l , r) = (length of interval) - (number of 1's in between = sum of range)
    // # of zeros = r-l+1 - (p[r] - (l > 0 ? p[l-1] : 0))
   
    return NumZeros(start , mid) <= k ;
}

void solve(){
    // BS on each start 
    cin >> n >> k ;
   vector<int>arr(n);
   
   prefix.resize(n);
   for(int i=0;i<n;i++) { cin >> arr[i] ; prefix[i] = arr[i]; if(i) prefix[i]+=prefix[i-1];}

   int globalAns = 0 ;
   for(int st = 0 ; st < n ; st++){
        // bs
        int low = st ; 
        int high = n-1 ; 
        int ans = st-1 ; // to make globalAs  = 0 when 0 length subarray

       while(low <= high){
            int mid = low + (high - low)/2 ; 
            if(check(st , mid)){
                ans = mid ;     
                low = mid+1; // here is a change
            }else{
                high = mid-1; // .. in earlier templates we used to do low = mid+1 here 
            }
       } 

       globalAns += ans-st + 1; 
   }
   cout  << globalAns << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}