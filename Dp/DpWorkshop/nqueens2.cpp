#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int n ;
int queen[20]; // at row = i, where is my queen 

bool check(int row , int col){
    for(int i=0 ; i<row ; i++){
        int prow = i ; 
        int pcol = queen[i]; 
        
        if(pcol == col || abs(col-pcol) == abs(row - prow)){
            return false; 
        }
    }
    return true; 
}

int rec(int row){ // number of ways to place queens from level ... n 
    if(row > n){
        return 0; 
    }
    
    if(row == n){
        return 1; 
    }
    
    int ans = 0; 
    for(int col=0; col<n ; col++){
        if(check(row,col)){
            queen[row] =col; 
            ans += rec(row+1); 
            queen[row] =-1; 
        }
    }
    return ans; 
}

void solve(){
    cin >> n ; 
    memset(queen , -1 , sizeof(queen)); 
    cout << rec(0) << endl;   
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   solve();
   return 0;
}