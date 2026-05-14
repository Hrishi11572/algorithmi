#include<bits/stdc++.h>
using namespace std; 

int find(vector<int>arr, int x){
    for(auto &v : arr){
        if(v == x){
            v = 1; 
        }else{
            v = 0; 
        }
    }

    // the longest-lenght of continuous ones 
    int len = 0; 
    int max_len=0; 

    for(auto v : arr){
        if(v == 1){
            len++; 
            max_len = max(max_len , len); 
        }else{
            len = 0; 
        }
    }

    return max_len; 
}

void solve(){
    int n, m; 
    cin >> n >> m ; 

    vector<vector<int>>arr; 
    arr.assign(n, vector<int>(m)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> arr[i][j];
        }
    }

    int ans = 0; 

    for(int c1=0; c1<m; c1++){
        vector<int>rowVal(n, 0);
        for(int c2=c1; c2<m;c2++){
            for(int r=0; r<n; r++){
                rowVal[r] += arr[r][c2]; 
            }

            int width = c2-c1 + 1; 
            int height = find(rowVal, c2-c1+1); 
            ans = max(ans, width * height); 
        }
    }

    cout<< ans << endl; 
}

int main(){
    int t; 
    cin >> t; 
    while(t--) solve(); 

    return 0; 
}