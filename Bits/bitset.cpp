#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli binpow(lli a , lli b , lli M){
    lli result = 1; 
    while(b){
        if(b%2) result = (result * a)%M ; 
        a = (a * a)%M; 
        b/=2 ;
    }
    
    return result ; 
}

void solve2(){
    int a[5] = { 3 , 1 , 2 , 5 , 6} ;
    
    for(int mask = 0 ; mask < (1 << 5) ; mask++){
        bitset<5>x(mask) ;
        cout << x.to_string() << endl ; 
    }
}

void solve1() {
   // t= 1 
   // target - to create subsets of a given first by using integers and then by using bit-set stl

   int a[5] = { 3 , 1 , 2 , 5 ,6};
   // total number of subsets possible = 2^5 = (1 << 5)

   for(int i=0 ; i <(1 << 5) ; i++){
        // each number here respresents a subset of this set , where a set bit represents that ith element 
        // of the original set is present in this subset
        int j= i ; 
        while(j != 0){
            cout << (j&1) << " " ;
            j = j >> 1 ; 
        }
        cout << endl ; 
   }

}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve2();
}