#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

int n,k;

// O( N * Log(SearchSpaceSize) )

bool check(vector<int>&arr , int mid){
    // we have to decide whether we can complete this task in this given time (mid) or not
    // there are k painters each has time = mid to complete his task 

    int TimeAtHand = mid;
    int PaintersCalled = 1;

    int t = TimeAtHand;
    for(int i=0 ; i<n ; i++){
        if(arr[i] <= t){
            t -= arr[i];
        }else{
            // revoke a new painter 
            if(PaintersCalled == k) return false;
            PaintersCalled++;
            t = TimeAtHand ;
            // painter performs the task 
            t -= arr[i] ;
        }
    }

    return true ; 
}

// vivek da's implementation 
bool check2(vector<int>&arr ,int mid){
    int TimeAtHand = 0;
    int PaintersCalled =  0;    

    for(int i=0 ; i<n ; i++){
        if(arr[i]<=TimeAtHand){
            TimeAtHand-=arr[i];
        }else{
             PaintersCalled++ ;
             if(PaintersCalled > k) return false;

             TimeAtHand = mid; 
             if(arr[i]<=TimeAtHand){
                TimeAtHand-=arr[i];
            }else{
                return false ;
            }
        }
    }

    return true;
}

void solve() {
    cin >> n >> k ; 

    vector<int>time;

    time.resize(n);

    int low = 0;
    int high = 0;
    int mid;

    for(int i=0;i<n;i++) {
        cin >> time[i];
        low =  max(low , time[i]) ;
        high += time[i];
    }

    int ans = -1;

    while(low <= high){
        mid = low + (high - low)/2;
        if(check2(time , mid)){
            ans = mid ;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }

    cout << ans << endl  ;//time 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

//   int _t; cin >> _t; while(_t--)
   solve();
}