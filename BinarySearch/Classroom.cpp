#include<bits/stdc++.h>
using namespace std; 
using lli = long long ; 
#define MOD int(1e9+7)
#define int lli 

int n, k ; 
int arr[100100];

bool check(int mid){
    // if we can place >= k students with minimum distance >= mid , the mid is a possible minimum distance (distances < mid satisfy already)
    int prev = arr[0];
    int cnt= 1; // max number of students I can place with distance at least mid between the students 

    for(int i=1; i<n ; i++){
        if(arr[i] - prev >= mid){
            prev = arr[i];
            cnt++;
        } 
    }

    if(cnt >= k) return true ; // if max students placed are greater than the required then I am okay with k students as well
    else return false ; 
}

void solve(){
    cin >> n >> k ;

    for(int i=0; i<n ; i++){
        cin >> arr[i];
    }   

    sort(arr , arr + n);

    int low=1 ; 
    int high= arr[n-1] - arr[0];
    int ans = high ; // maximise the minimum distance 

    while(low <= high){
        int mid = low + ( high - low )/ 2;
        if(check(mid)){
            ans = mid; 
            low = mid+1;
        }else{
            high = mid-1;
        }
    }      

    cout << ans << endl ; 
}

signed main(){
    int t ; cin >> t ; while(t -- )
    solve();
}