#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli N , S ;

lli sumOD(lli x){
    // find sum of digits of x 
    lli sum = 0 ; 
    while(x > 0){
        sum += (x%10);
        x /= 10 ;
    }
    return sum ;
}

bool check(lli mid){
    if(mid - sumOD(mid) >= S){
        return true ;
    }else return false ;
}

void solve() {
   cin >> N >> S ; 
   
   lli lo = 1 ; 
   lli hi = N ;
   lli ans = 0 ; 

   while(lo <= hi){
    
    lli mid = lo + (hi - lo)/2 ;
        if(check(mid)){
            ans = mid ; 
            hi = mid-1 ;
        }else{
            lo = mid+1 ;
        }
   }

    if(ans != 0)
    cout << N - ans + 1 << endl ; 
    else cout << ans << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}
//     N , S 

//     1 , 2 , 3 , 4 , 5  , 6 , 7 ,8 ....... N 

//     .................. x ................. 

//     x - sumoD(x)  >= s # count 


//     11 - 2  >= 7 
//     12 - 3 = 9 >= 7
//     13 - 4 = 9 >= 7  

//     10 - 1 = 9 >= 7 
//     9 - 9 = 0 < 7 

//    // ans = N - ans ... where ans is the first number satisfying this critera

//     // log(10^18) = 18 * log(10)