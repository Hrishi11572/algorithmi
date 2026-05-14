#include<bits/stdc++.h>
using namespace std; 


using lli = long long; 


int main(){
    int t; 
    cin >> t; 
    
    while(t--){
        int a, x , y; 
        cin >> a >> x >> y; 
        
        if(x < y){
            swap(x , y);
        }
        
        if(a < y){
            cout  << "YES" << endl; 
        }else if(a > x){
            cout << "YES" << endl; 
        }else{
            // y < a < x 
            cout << "NO" << endl; 
        }
    }
}