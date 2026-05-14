//  Range Minimum Queries => Sparse Table 
#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

void buildSparseTable(vector<int>& A, vector<vector<int>>& st){
    int n = A.size();

    // MaxLOGN = 25 
    st.assign(n+1, vector<int>(25, 0)); 

    for(int i=0; i<n; i++){
        st[i][0] = A[i]; 
    }

    for(int j=1; (1 << j) <= n; j++){
        for(int i=0; i + (1 << (j-1)) < n ; i++){
            st[i][j] = min(st[i][j-1] , st[i + (1 << (j-1))][j-1]); 
        }
    }
    
    return; 
}

int main(){
    int n, q; 
    cin >> n >> q; 

    vector<int> A (n); 
    vector<vector<int>> st; 

    for(int i=0; i<n; i++){
        cin >> A[i]; 
    }

    // build sparse table 
    buildSparseTable(A, st); 

    while(q--){
        int l , r;
        cin >> l >> r;  
        --l, --r; 
        // answer RMQ
        int S = (r-l+1); 
        int j = 31 - __builtin_clz(S);
        cout << min( st[l][j] , st[r - (1 << j) + 1][j]) << endl; 
    }
}