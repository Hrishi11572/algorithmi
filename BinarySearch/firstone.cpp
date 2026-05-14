#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli binpow(lli a , lli b , lli M){
    lli result = 1LL; 
    a%= M; 
    while(b){
        if(b%2) result = (result * a)%M ; 
        a = (a * a)%M; 
        b/=2 ;
    }
    
    return result ; 
}

// we need to find the first occurence of '1' 
int arr[] = {0 , 0 , 0 , 0 , 1 , 1 , 1 , 1 , 1 , 1 , 1}; // 10 sized array

bool check(int mid){
    if(arr[mid] == 1) return true ;
    else return false ; 
}

void solve() {

   int low = 0;
   int high = 10;
   int mid = 0;

   int ans = -1 ; 

   while(low <= high){
        mid = low + (high - low)/2 ;
        if(check(mid)){
            ans = mid ; 
            high = mid -1 ;
        }else{
            low = mid + 1; 
        }
   }

   cout << ans << endl ; // the position of the first 1
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
   solve();
}