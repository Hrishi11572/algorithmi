#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007
#define N 10

char board[N][N];
int cnt = 0 ; 

bool check(int row , int col){
    // the previous queens should not be in the same row and coulmn 
    // same column check 
    for(int i=0 ; i<row ; i++){
        if(board[i][col] == '#'){
            return false ;
        }
    }

    // Check top-left to bottom-right diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == '#') {
            return false;
        }
    }

    // Check top-right to bottom-left diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++) {
        if (board[i][j] == '#') {
            return false;
        }
    }

    return true;
}

void rec(int level){
    if(level == N){
        for(int i=0 ; i<N ; i++){
            for(int j=0 ; j<N ; j++){
                cout << board[i][j] << " " ;
            }
            cout << endl ; 
        }

        cout << endl ; 
        cnt++ ;
        return ; 
    }

    for(int i=0 ; i<N;  i++){
        if(check(level , i)){
            board[level][i] = '#' ;
            rec(level + 1);
            board[level][i] = '_' ;
        }
    }
}

void solve() {
    int n = N ; 

    // creating the chess board 
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            board[i][j] = '_';
        }
    }

    rec(0);
    cout << cnt << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   solve();
}