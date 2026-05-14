#include<bits/stdc++.h>
using namespace std ;
    
using lli = long long; 

int main(){
    int n , q; 
    cin >> n >> q; 
    
    vector<int>A(n); 
    for(int i=0; i<n; i++){
        cin >> A[i]; 
        if(i != 0){
            A[i] ^= A[i-1]; 
        }
    }
    
    while(q--){
        int a, b; 
        cin >> a >> b ; 
        --a, --b; 
        if(a != 0){
            cout << (A[b] ^ A[a-1]) << endl;    
        }else{
            cout << A[b] << endl; 
        }
    }
}
