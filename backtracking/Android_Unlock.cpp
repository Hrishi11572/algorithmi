#include<bits/stdc++.h>
using namespace std ; 
using lli = long long ;
#define endl '\n'

bool visited[10];
int skip[10][10];

int recurse(int cur_node , int remLen){
    // base case 
    if(!remLen) return 1; 

    // recursive case 
    visited[cur_node] = true ;
    int ans = 0 ; // to sum the values 

    for(int i=1 ; i<=9 ; i++){
        if(!visited[i] && (!skip[cur_node][i] || visited[skip[cur_node][i]])){
            ans += recurse(i , remLen-1);
        }
    }

    // backtrack
    visited[cur_node] = false ; 
    return ans ; 
}

void solve(){
   int n ; 
   cin >> n ; // the number of cells to connect

   memset(visited , false , sizeof(visited));
   memset(skip , 0 , sizeof(skip));

   // making the skipping connections 
   skip[1][3] = skip[3][1] = 2;
   skip[1][7] = skip[7][1] = 4;
   skip[3][9] = skip[9][3] = 6;
   skip[7][9] = skip[9][7] = 8 ;

   skip[1][9] = skip[9][1] = skip[3][7] = skip[7][3] = skip[2][8] = skip[8][2] = skip[4][6] = skip[6][4] = 5;


   int ans = 0 ; 

   ans += recurse(1 , n)*4 ;
   ans += recurse(2 , n)*4 ;
   ans += recurse(5 , n) ;

   cout << ans << endl ;
}

signed main(){
    solve();
    return 0 ;
}

