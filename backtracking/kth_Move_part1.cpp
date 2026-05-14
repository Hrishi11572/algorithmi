// Our goal is to print the kth move in tower of hanoi game \

// Known information - the number of moves for n discs = 2^n -1

#include<bits/stdc++.h>
using namespace std ; 
using lli = long long ;

void kthMove(int disc , int start , int end , int aux , int k){
    if(disc == 0){
        return ; 
    }

    // if k lies in the first recurrence call block , i.e 2^(disc-1) -1 moves 
    if(k <= (1 <<(disc-1))-1 ){
        kthMove(disc-1 , start , aux , end , k);
    }
        
    else if(k == (1 << (disc-1))){
        // this is the kth move 
        cout << k << "th move is : " << "Move " << disc << " from " << start << " to " << end << endl ; 
    }

    else{
        kthMove(disc-1 , aux , end , start , k - (1 << (disc-1)));
    }
}

void solve(){
    int n , k; 
    cin>>n>>k ; 

    kthMove(n , 1 , 2 , 3 , k);
}

signed main(){
    int tt; 
    cin >> tt ; 

    while(tt--) solve();
    return 0 ;
}