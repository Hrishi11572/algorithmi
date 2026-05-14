//Just a way to write a Comparator Sort!!
#include <bits/stdc++.h>
using namespace std ;

signed main(){
    int n; 
    cin >> n ;
    pair<int,int> a[n] ;
    
    for(int i=0 ; i<n ; i++){
        cin >> a[i].first >> a[i].second ; 
    }
    
    // comparator sort 
    sort(a , a + n , [&](pair<int,int>a , pair<int,int>b){
        return a.first + a.second > b.first + b.second;
    });
    
    for(auto v : a){
        cout << '(' << v.first << "," << v.second << ")" << " " ;
    }
    cout << endl ; 
}