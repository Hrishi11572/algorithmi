#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int extended_gcd(int a , int b , int& x , int& y){
    if(b == 0){
        x=1; 
        y=0; 
        return a;
    }    
    
    int x1, y1; 
    int d = extended_gcd(b , a%b , x1, y1); 
    x = y1; 
    y = x1 - y1 * (a/b); 
    return d; 
}

signed main(){
    int a , b; 
    cin >> a >> b ; 
    
    // to compute gcd(a , b)
    int x , y; // coefficients 
    int d = extended_gcd(a , b , x , y); 
    
    
    cout << d << endl; 
    cout << d << " = " << a << " * " << x << " + " << b << " * " << y << endl;
}