#include<bits/stdc++.h>
using namespace std; 
using lli = long long ;

int m , n , p , q ; 

void matrix_multiplier(vector<vector<int>>a , vector<vector<int>>b){
    // here perform matrix multiplication 
    vector<vector<int>>result(m , vector<int>(q));

    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<q ; j++){
            result[i][j] = 0;
            for(int k=0 ; k<p ; k++){ // n = p , use any
                result[i][j] += a[i][k] * b[k][j]; 
            }
        }
    }

    for(int i=0 ; i<m ; i++){
        for(int j=0; j<q ; j++){
            cout << result[i][j] << " ";
        }
        cout << endl; 
    }
}

signed main(){
    cin >> m >> n >> p >> q; 

    // m : row , n : col    [matrix A]
    // p : row , q : col    [matrix B]

    if(n != p){
        cout << -1 << " Invalid Operation " << endl ; 
        return 0;
    }

    vector<vector<int>> a( m , vector<int>(n) );
    vector<vector<int>> b(p , vector<int>(q));

    for(int i=0; i<m ; i++){
        for(int j=0; j<n ; j++){
            cin >> a[i][j];
        }
    }

    for(int i=0 ; i<p ; i++){
        for(int j=0 ; j<q ; j++){
            cin >> b[i][j] ;
        }
    }

    // call function 

    matrix_multiplier(a , b);
}

// m = 3 , n = 3 
// p = 3 , q = 2 

// 1 2 3 
// 3 0 9 
// 4 1 8
//   *
//  1 2 
//  3 4
//  5 6

//  = 

// 22 28 
// 48 54 
// 47 60

// 1*1 + 2*3 + 3*5 = 15+6+1 = 22
// 1*2 + 2*4 + 3*6 = 2+8+18 = 28 

// 3*1 + 0*3 + 9*5 = 3 + 45 = 48
// 3*2 + 0*4 + 9*6 = 6 + 54 = 60

// 4*1 + 1*3 + 8*5 = 4+3+40 = 47
// 4*2 + 1*4 + 8*6 = 8+4+48 = 60

