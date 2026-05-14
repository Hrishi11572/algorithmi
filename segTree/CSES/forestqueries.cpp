#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 

int main(){
    int n, q;
    cin >> n >> q; 

    int A[n][n]; 
    int prefix[n+1][n+1]; 

    memset(prefix, 0, sizeof(prefix)); 

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            char c; cin >> c ; 
            if(c == '*'){
                A[i][j] = 1; 
            }else{
                A[i][j] = 0; 
            }
        }
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + A[i-1][j-1]; 
        }
    }

    while(q--){
        int x1, y1 , x2, y2; 
        cin >> x1 >> y1 >> x2 >> y2; 

        // No need to decrement for prefix array, as it is 1-based
        cout << prefix[x2][y2] - prefix[x1-1][y2] - prefix[x2][y1-1] + prefix[x1-1][y1-1] << endl;
    }
}


/* 
      (x1,y1)_________________
            |                 |
            |                 |
            ------------------|(x2,y2)

*/