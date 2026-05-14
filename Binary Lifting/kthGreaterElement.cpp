/*
    Application Idea 1 : 
    Given an array of n elements, you are given q queries, of the form :  ? i k 
    which means, for each index `i` find the kth largest element !
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

vector<int>nextGreater(vector<int>&arr){
    int n = arr.size(); 
    vector<int>next(n,-1);
    stack<int>st; 
    
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && arr[st.top()] <= arr[i]){
            st.pop();
        }
        if(!st.empty()){
            next[i]=st.top();
        }    
        st.push(i); 
    }
    return next; 
}

vector<vector<int>> BuildBinaryLiftTable(vector<int>& next, int n){
    // build the binary lifting table 
    vector<vector<int>> lift(n , vector<int>(20,-1)); 
    
    // base case j = 0 ; 
    for(int i=0; i<n ; i++){
        lift[i][0] = next[i];
    }
    
    // build the table for higher exponents 
    for(int i=1; i<20; i++){
        for(int j=0; j<n ;j++){
            lift[j][i] = lift[lift[j][i-1]][i-1]; 
        }
    }
    
    return lift; 
}

int findKthGreaterIndex(vector<vector<int>>&lift, int i , int k){
    int idx=i; 
    
    for(int j=19; j>=0; j--){
        if(k & (1 << j)){
            idx = lift[idx][j]; 
            if(idx == -1) break ; 
        }
    }
    
    return idx; 
}

void solve(){
    int n ; 
    cin >> n ;
    
    vector<int>arr(n); 
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }     
    
    vector<int>next = nextGreater(arr);  
    vector<vector<int>>lift = BuildBinaryLiftTable(next , n); 
    
    int q; 
    cin >> q; 
    while(q--){
        int i , k ; 
        cin >> i >> k ; 
        // query ? 
        int id = findKthGreaterIndex(lift, i , k); 
        if(id == -1){
            cout << "NO GREATER ELEMENT" << endl; 
        }else{
            cout << arr[id] << endl;    
        }
    }
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
        solve();
   return 0;
}