#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

vector<vector<int>>arr; 

void solve(){
    int n , m ;
    cin >> n >> m; 

    arr.assign(n , vector<int>(m , 0)) ;
    for(int i=0; i<n ; i++){
        for(int j=0; j<m ; j++){
            cin>>arr[i][j];
        }
    }
}

int main(){
    int t; 
    cin >> t; 
    while(t--) solve();
}