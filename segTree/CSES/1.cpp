// https://cses.fi/problemset/task/1646
#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 


int main(){
    int n , q; 
    cin >> n >> q; 

    vector<lli>A(n); 
    for(int i=0; i<n; i++){
        cin >> A[i]; 
        if(i != 0){
            A[i] += A[i-1]; 
        }
    }

    while(q--){
        int l , r; 
        cin >> l >> r; 
        --l, --r; 
        if(l != 0){
            cout<< A[r]-A[l-1] << endl;
        }else{
            cout << A[r] << endl; 
        }
    }
}