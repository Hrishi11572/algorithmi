#include<bits/stdc++.h>
using namespace std; 
using lli = long long;
#define endl '\n'

int n , k; 
vector<lli>arr;

bool check(int mid){
    // // is it possible to make a subarray of length=mid with all 1 using #flips <= k
    // int flips_needed = 0 ; 
    // int length = 0;
    // for(int i=0 ; i<n ; i++){
    //     if(flips_needed > k || length >= mid) break ; 
    //     if(arr[i] == 1){
    //         length++;
    //     }else{
    //         if(flips_needed < k){
    //             flips_needed++;
    //             length++ ;
    //         }else{
    //             break ;
    //         }
    //     }
    // } 

    // if(flips_needed <= k) return true;
    // else return false;
}

void solve(){
    cin >> n >> k ; 
    for(int i=0;i<n;i+=1){
        int x ; cin >> x ; 
        arr.push_back(x);
    }

    int low = 0 ; 
    int high = n ; 
    int ans = 0;

    while(low <= high){
        int mid = low + (high - low)/2 ;
        if(check(mid)){
            ans = mid;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }

    cout << ans << endl ; 
}

signed main(){
    int t; cin>>t ;while(t--)
    solve();
}