// implement lower bound in c++
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int arr[] = { 15 , 22 , 29 , 30 , 39 , 1 , 2 , 5 , 8 , 10 }; // global array 

bool check(int mid){
    if(mid == 9) return true ; // edges
    if(arr[mid+1] - arr[mid] < 0) return true; // <= is important , < should give wrong answer in case of repeating elements
    else return false ; 
}

int PeakElement(int arr[]){
    // gives first element >= val 
    // binary search on indices 

    int low = 0;
    int high = 9;
    int mid = -1 ;
    int ans = 0 ;

    while(low <= high){
        mid = low + (high - low)/2 ;

        if(check(mid)){
            ans  = mid ;
            high = mid - 1;
        }else{
            low = mid + 1 ;
        }
    }

    return ans ; 
}

void solve() {
   cout << arr[PeakElement(arr)] << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}