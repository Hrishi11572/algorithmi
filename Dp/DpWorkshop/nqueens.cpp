#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int N; 

bool check(int row , int col , vector<vector<int>>&board){
    for(int i=0 ; i<row ; i++){
        if(board[i][col] == 1){
            return false ;
        }
    }

    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) {
            return false;
        }
    }


    for (int i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++) {
        if (board[i][j] == 1) {
            return false;
        }
    }

    return true;
}


int rec(int level , vector<vector<int>>&board){ // number of ways to place queens from level to N-1 row in a valid config.. 
    if(level > N) return 0; 
    if(level == N){
        return 1;  // successfully placing the queen 
    }    
    
    // choices 
    int ans = 0; 
    for(int c=0 ; c<N ; c++){
        if(check(level , c , board)){
            board[level][c] = 1; 
            ans += rec(level+1,board); 
            board[level][c] = 0; 
        }
    }
    
    return ans; 
}

void solve(){
    cin >> N ;      
    vector<vector<int>> board(N , vector<int>(N , 0)); 
    
    int ways = rec(0 , board); 
    cout << ways << endl ;
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
 
   solve();
   return 0;
}