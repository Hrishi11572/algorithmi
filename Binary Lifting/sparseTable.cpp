/*  
    Application Idea 2 : 
    Static Range Queries using Sparse Table in O(1)
    
    Problem : 
    Given an array of n elements, and q queries each of the form  ? L R, 
    find the `minimum` of the array from L to R
*/
#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007 

vector<vector<int>> buildSparseTable(vector<int>&arr){
    int n = arr.size(); 
    vector<vector<int>>st(n , vector<int>(20 ,0));
    
    // assign the immediate parent 
    for(int i=0; i<n ; i++){
        st[i][0] = arr[i]; 
    }
    
    // precompute the sparse table 
    for(int j=1; (1 << j) <= n; j++){
        for(int i=0; i + (1 << j)-1 < n; i++){
            st[i][j] = min(st[i][j-1] , st[i + (1 << (j-1))][j-1]); 
        }
    }
    
    return st; 
}

void solve(){
    int n ;
    cin>> n ; 
    
    vector<int>arr(n); 
    
    for(int i=0; i<n ; i++){
        cin >> arr[i];
    }
    
    vector<vector<int>> st = buildSparseTable(arr);
    
    int q; 
    cin >> q; 
    
    while(q--){
        int L , R ; 
        cin >> L >> R; 
        // answer the query 
        int j = 31 - __builtin_clz(R-L+1); 
        /*
            floor(log2(len))=position of the highest set bit
            __builtin_clz(x) = count the leading 0 in the binary representation of x
        */
        cout << min(st[L][j], st[R-(1<<j)+1][j]) << endl; 
    }
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}