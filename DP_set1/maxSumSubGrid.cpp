#include<bits/stdc++.h>
using namespace std; 

int n , m; 

int kadane(vector<int>&arr){
    int n = arr.size(); 

    int localMAX = arr[0]; 
    int globalMAX = arr[0];

    for(int i=1; i<n; i++){
        localMAX = max(arr[i] , localMAX + arr[i]); 
        globalMAX = max(globalMAX , localMAX); 
    }
    return globalMAX; 
}

void solve(){
    cin >> n >> m ; 
    vector<vector<int>> arr(n , vector<int>(m)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<m ; j++){
            cin >> arr[i][j]; 
        }
    }

    int ans = -1e9; 

    if(n > m){
        // select columns as boundaries 
        for(int c1=0; c1<m; c1++){
            vector<int>rowSum(n, 0); 
            for(int c2 = c1; c2 <m; c2++){
                for(int r=0; r<n; r++){
                    rowSum[r] += arr[r][c2]; 
                }
                ans = max(ans , kadane(rowSum)); 
            }
        }
    }else{
        // select rows as boundaries 
        for(int r1=0; r1<n; r1++){
            vector<int>colSum(m, 0); 
            for(int r2 = r1; r2 <n; r2++){
                for(int c=0; c<m; c++){
                    colSum[c] += arr[r2][c]; 
                }
                ans = max(ans , kadane(colSum)); 
            }
        }
    }
    cout << ans << endl; 
}

int main(){
    int t; 
    cin >> t; 
    
    while(t--){
        solve(); 
    }
}