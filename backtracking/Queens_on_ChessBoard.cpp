#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int rcount = 0 ;
char board[8][8];

bool check(int row , int col){
    // the previous queens should not be in the same row and coulmn 
    // same column check 
    for(int i=0 ; i<row ; i++){
        if(board[i][col] == 'Q'){
            return false ;
        }
    }

    // Check top-left to bottom-right diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }

    // Check top-right to bottom-left diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < 8; i--, j++) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }
    
    if(board[row][col] == '*') return false ;
    return true ; 
}


void rec(int row){
    if(row == 8){
      // for(int i=0 ; i<8; i++){
      //    for(int j=0 ; j<8 ; j++){
      //       cout << board[i][j] << " ";
      //    }
      //   cout << endl ;
      // }
      
      // cout << endl ; 
      rcount++ ;
      return ;
    }
    
    // at any row there are 8 possible choices at most 
    for(int i=0;i<8;i++){
         if(check(row,i)){
            board[row][i] = 'Q';
               rec(row+1);
            board[row][i] = '.';
         }
    }
}

void solve() {
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            cin >> board[i][j];
        }
    }
    rec(0);
   cout << rcount << endl ; 
}

signed main(){
   #ifdef ONLINEJUDGE
       freopen("input.txt","r",stdin); //can need to change file . this one for taking input
       freopen("output.txt","w",stdout); // this one for output
  #endif

   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
//   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}