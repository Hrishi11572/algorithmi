#include<bits/stdc++.h>
using namespace std; 

int n , m;
int arr[101][101];
int dp[101][101][101][101];

int dx[2] = {0,1};
int dy[2] = {1,0};

/*Check if we are inside the Grid*/
int check(int a , int b){
    if(a >=0 && a<n && b>=0 && b<m){
        return true; 
    }
    return false; 
}

int rec(int i, int j, int a, int b){ // max collection to reach (N-1,M-1)
    // pruning 
    // base-case 
    if(i == n-1 && j==m-1){
        // we design it this way that both reach the same cell same time 
        return arr[i][j]; 
    }

    // cache-check 
    if(dp[i][j][a][b]!=-1) return dp[i][j][a][b]; 
    // transition 
    int initialCost= arr[i][j] + arr[a][b]; 
    
    if(a == i && b == j){
        initialCost = arr[i][j]; 
    }

    int ans= -1e9; 

    for(int x1 = 0; x1<2 ; x1++){
        for(int x2=0; x2<2; x2++){
            // try all moves 
            int newi=i+dx[x1];
            int newj=j+dy[x1];

            int newa=a+dx[x2];
            int newb=i+dy[x2];

            // check if valid 
            if(check(newi,  newj) && check(newa, newb)){
                ans = max(ans , initialCost + rec(newi, newj , newa, newb)); 
            }

        }
    }
    // save and return 
    return dp[i][j][a][b] = ans; 
}

int main(){
    cin >> n >> m ;
    for(int i=0; i<n; i++){
        for(int j=0; j<m ; j++){
            cin >> arr[i][j];
        }
    }
    memset(dp, -1 , sizeof(dp)); 

    cout << rec(0,0,0,0) << endl; 
    return 0; 
}