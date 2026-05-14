#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

void solve() {
    int arr[] = { 1 , 2 , 5 , 6 , 10 , 19 , 34 , 45 , 67 , 100};

    int low = 0 ; //index 
    int high = 9 ; // 10 elements 
    int mid = 0; 

    int key_to_find = 34;

    while(low <= high){
        mid = low + (high - low)/2 ; 
        if(arr[mid] == key_to_find){
            break;
        }

        if(key_to_find > arr[mid]){
            low = mid+1;
        }else high = mid-1;
    }

    cout << key_to_find << " is found at " << mid << " th index" << endl ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

 //  int _t; cin >> _t; while(_t--)
   solve();
}

