#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

#define N 8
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

void rec(int level , int lastx , int lasty){
	if(level == k){
		cnt++ ; 
		print();
		return;
	}

	// choices = all those cells which come after the placement of the previous knight
	for(int i=lastx ; i<N ; i++){
		for(int j=0 ; j<N ; j++){
			if(i == lastx and j<=lasty) continue ; 
			if(check(i,j)){
				// if the check is satisfied 
				board[i][j] = '$';
				rec(level+1 , i , j) ;
				board[i][j] = '.';
			}
		}
	}
}

void solve() {
   // we want knights to fill in order in the board
   // Placing idea : if k1 is placed after  k2 , then its not a valid solution 

   cin >> k ; 
   for(int i=0 ; i<N ; i++){
   		for(int j=0 ; j<N ; j++){
   			board[i][j] = '.';
   		}
   }
   rec(0 , 0 , -1) ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}