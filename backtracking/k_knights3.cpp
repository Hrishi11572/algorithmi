// In this approach the level is each square cell or grid cell 
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

#define N 2
int k ; 
char board[N][N] ;
int cnt = 0 ; 

int dx[] = {1,2,2,1,-1,-2,-2,-1} ;
int dy[] = {2,1,-1,-2,-2,-1,1,2} ; 

void print(){
	for(int i=0 ; i<N ; i++){
		for(int j=0 ; j<N ; j++){
			cout << board[i][j] << " " ;
		}
		cout << endl ; 
	}
	cout << endl ;  
}

bool check(int i , int j){
	if(board[i][j] == '$') return false ;
	for(int pos = 0 ; pos < 8 ; pos++){
		int nx = i + dx[pos] ; 
		int ny = j + dy[pos] ; 

			if(nx<N&&nx>=0 && ny<N&&ny>=0 and board[nx][ny] == '$'){
				return false; 
			}
	}

	return true ; 
}

void rec(int level , int knights){
	if(level == N*N || knights == 0){
		if(knights == 0) cnt++ , print();
		return ;
	}

	// at each cell we have the option to put or not put the knight 
	// not put 
	rec(level+1 , knights);

	// Very good observation : level : 0 to N^2 -1 
	int row = level/N ; 
	int col = level%N ; 

	// put 
	if(knights > 0 and check(row , col)){
		board[row][col] = '$' ; 
		rec(level + 1 , knights-1);
		board[row][col] = '.';
	}
}

void solve() {
   cin >> k ; 
   for(int i=0 ; i<N ; i++){
   		for(int j=0 ; j<N ; j++){
   			board[i][j] = '.';
   		}
   }
   rec(0,k) ;
   cout << cnt << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}