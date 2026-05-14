// there is a catch here, the way this code is written considers all knights as 
// different from each other 

// TC = O(N^2 C k)
// tc = (#choices at level 1)*(#choices at level 2)...(#choices at level k)*(Avg check complexity * levels)

#include<bits/stdc++.h>
using namespace std ;
using lli = long long ; 
#define N 2 

int k ; 
int cnt = 0 ; 
char board[N][N]; 

int dx[] = {1,2,2,1,-1,-2,-2,-1};
int dy[] = {2,1,-1,-2,-2,-1,1,2};

bool check(int i , int j){
    if(board[i][j] == '$') return false ; 
    for(int pos=0; pos<8 ; pos++){
        int nx = i + dx[pos];
        int ny = j + dy[pos];
        // nx and ny are within the board 
        if( (nx<N && nx >=0) && (ny<N && ny>=0) && board[nx][ny] == '$') return false ; 
    }
    return true ; 
}

void print(){
    for(int i=0; i<N ; i++){
        for(int j=0 ; j<N ; j++){
            cout<< board[i][j] << " ";
        }
        cout << endl; 
    }
    cout<< endl ; 
}

void rec(int level){
    if(level == k){
        // level == number of knights 
        cnt++ ;
        // this is a solution , print it 
        print();
        return ; 
    }   

    // choices == All of N^2 cells

    for(int i=0 ; i<N ; i++){
        for(int j=0 ; j<N ;j++){
            if(check(i,j)){
                board[i][j] = '$';
                rec(level + 1) ;
                board[i][j] = '.';
            }
        }
    }
}

void solve(){
    cin >> k ;
    for(int i=0 ; i<N ; i++){
        for(int j=0 ; j<N ; j++){
            board[i][j] = '.';
        }
    }
    rec(0);

    for(int i=1 ; i<=k ; i++) cnt/= i ;
    cout << " The number of solutions = "  << cnt << endl ; 
}

signed main(){
    solve();
    return 0;
}
