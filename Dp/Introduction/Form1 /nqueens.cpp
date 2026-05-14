#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007
#define N 8 // change the board size here 

int queens[N] ; // stores where is the queen in i th row 

bool check(int row , int col){
    for(int i=0 ; i<row ; i++){
        int prow = i ; 
        int pcol = queens[i];
            if(pcol == col || abs(prow - row) == abs(pcol - col)){
                return false ; // no chance of placing here
            }
    }
    return true ; // place if everything's fine 
}

int rec(int level){ // level = row in our case 
    // base case 
    if(level == N) return 1 ; // a solution found 
    // choices 
    int ans = 0 ;
    for(int col=0 ; col<N ; col++) {
        if(check(level , col)){
            //place 
            queens[level] = col ;
            ans += rec(level + 1);
            queens[level] = -1 ; 
        }
    }
    return ans ; 
}

void solve() {
    memset(queens, -1 , sizeof(queens));
    cout << rec(0) << endl;
    // answer for N = 8 should be 92
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  // int _t; cin >> _t; while(_t--)
   solve();
}