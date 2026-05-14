#include<bits/stdc++.h>
using namespace std; 


using lli = long long; 

void solve(){
    int n; 
    cin >> n; 
    
    vector<lli> arr(n); 
    
    for(int i=0; i<n; i++){
        cin >> arr[i]; 
    }
    
    if(n == 2){
        if(abs(arr[0] - arr[1]) > 1){
            cout << -1 << endl; 
            return; 
        }else{
            cout << 0 << endl; 
            return; 
        }
    }
    
    for(int i=0; i<=n-2; i++){
        if(abs(arr[i] - arr[i+1]) <= 1){
            cout << 0 << endl; 
            return; 
        }
    }    
    
    bool flag = false; 
    for(int i=1; i<=n-2; i++){
        int l = min(arr[i] , arr[i+1]); 
        int r = max(arr[i] , arr[i+1]); 
        if(l<=arr[i-1] && arr[i-1] <= r){
            flag = true; 
            break; 
        }
    }   
    
    for(int i=0; i<=n-3; i++){
        int l = min(arr[i] , arr[i+1]); 
        int r = max(arr[i] , arr[i+1]); 
        
        if(arr[i+2] >= l && arr[i+2] <= r){
            flag = true; 
            break; 
        }
    }
    
    if(flag == true){
        cout << 1 << endl; 
    }else{
        cout << -1 << endl; 
    }
}


int main(){
    int t; 
    cin >> t; 
    
    while(t--){
        solve(); 
    }
}