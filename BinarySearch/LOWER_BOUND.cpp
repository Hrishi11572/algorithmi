// implement lower bound in c++
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int arr[] = {1 , 2 , 5 , 8 , 10 , 15 , 22 , 29 , 30 , 39}; // global array 

bool check(int mid , int val){
    if(arr[mid] >= val) return true; // this simple check works 
    else return false ; 
}

int LOWER_BOUND(int arr[] , int val){
    // gives first element >= val 
    // binary search on indices 

    int low = 0;
    int high = 9;
    int mid = -1 ;
    int ans = -1 ;

    while(low <= high){
        mid = low + (high - low)/2 ;

        if(check(mid , val)){
            ans  = mid ;
            high = mid - 1;
        }else{
            low = mid + 1 ;
        }
    }

    return ans ; 
}

void solve() {
   int x = 8 ;
   cout << LOWER_BOUND(arr , x) << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}