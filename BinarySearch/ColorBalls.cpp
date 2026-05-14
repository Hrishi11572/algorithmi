#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007
#define int lli 

int n , k ; 
int arr[100100];
map<int,int>mp ; 


bool check(int mid){
    int useful = 0;
    for(auto it : mp){
        useful += min<int>(it.second , mid);
    }

    return (useful >= mid*k);
}

void solve() {
    cin >> n >> k ; 
    for(int i=0; i<n ; i++){
        cin >> arr[i];
        mp[arr[i]]++ ;
    }

    int lo=0;
    int hi=n ; 
    int ans = 0 ;

    while(lo <= hi){
        int mid = lo  + (hi - lo)/2 ; 
        if(check(mid)){
            ans = mid ; 
            lo = mid+1 ;    // whenever finding maximum
        }else{
            hi = mid-1 ;
        }
    }

    cout << ans << endl ; 
    mp.clear() ; // without this it will give wrong answer 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}

/*


Description - 

  You are given N balls and an integer K. The color of each ball is given in an array A.
  A basket is filled if it contains at least K balls of different colors.
  Find the maximum number of filled baskets you can get if you optimally put the balls in the baskets.

  ex. arr[6] = { 1 , 2  , 2  , 1  , 3  , 3 } ; k = 3 

  * arr = 1 , 2 , 2 , 1 , 3 , 3 
  * k = 3 

  sol : 

  =>  so the question is can I have 'mid' number of baskets filled with at least 'k' , distinct balls 
      If i can fill mid number of baskets with k distinct balls then I can fill < mid number of baskets with >= k balls     
      so the answer lies beyond this => low = mid+1 

      in 'mid' baskets , each with k distinct balls we have total useful balls  =  mid *  k 

      I maintain a frequency map, count of number of elements of each color arr[i], for each color maxm number of 
      balls useful = mid , so useful balls += min(mid , frequency[arr[i]])

      if the useful number of balls >= mid * k then ofcourse I can have arrangements with 
      'mid' number of baskets each containing k distinct balls , and I need to update low 
*/