// Lets solve the sudoku again 
// Rules - 
// each row should contain distinct digits 
// each column should contain distinct digits 
// each root(N) cross root(N) sub board should contain distinct digits 
// use numbers from 1 to n , n < 10 

#include<bits/stdc++.h>
using namespace std;

const int boardSize = 4 ; // just change here 
const int cellSize = 2 ; // just change here 

vector<vector<int>> board(boardSize , vector<int>(boardSize, 0)); // board initialised as 0 

void print(){
	cout << endl ; // new line 
	for(int i=0 ; i<boardSize ; i++){
		for(int j=0 ; j<boardSize ; j++){
			cout << board[i][j] << " ";
		}
		cout << endl ;
	}
	cout << endl ;
	return ; 
}

bool check(int x , int row , int col){
	// row check 
	for(int i=0 ; i<boardSize ; i++){
		if(i!= col and board[row][i] == x) return false ; 
	}
	// column check 
	for(int i=0 ; i<boardSize ; i++){
		if(i!= row and board[i][col] == x) return false ; 
	}	
	// cell check 
	int lM_r = (row/cellSize)*cellSize; // left most cell - row
	int lM_c = (col/cellSize)*cellSize; // left most cell - col

	for(int i=0 ; i<cellSize ; i++){
		for(int j=0 ; j<cellSize ; j++){
			if(lM_r + i==row and lM_c+j==col) continue ; 
			if(board[i + lM_r][j+lM_c] == x) return false ; 
		}
	}

	return true ; // good to go 
}

void sudoku(int row , int col){
	if(col == boardSize){ // when we reach the end of the grid in each row
		sudoku(row+1 , 0) ; // its time to start at the new row from column id 0
		return ; 
	}

	// base case 
	if(row == boardSize){
		print() ; 
		return ; 
	}

	// empty cell 
	if(board[row][col] == 0){
		// choices
		for(int i=1 ; i<=boardSize ; i++){ // numbers 1,2,3,etc.
			if(check(i , row , col)){
				board[row][col] = i ; 
				sudoku(row , col+1) ;
				board[row][col] = 0 ; 
			}
		}
	}else{
		if(check(board[row][col] , row , col)){
			sudoku(row , col+1);
		}
	}
}

void solve() {	
	// Input the board please - 
	for(int i=0 ; i<boardSize ; i++){
		for(int j=0 ; j<boardSize ; j++){
			cin >> board[i][j] ;
		}
	}
	
	sudoku(0, 0) ;		
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

  // int _t; cin >> _t; while(_t--)
   solve();
}