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

void solve() {
  int a[5] = {1 , 2 , 3 , 4 , 5};

  // iterate on 1<<n elements i.e from 0 to (1<<n)-1 , each number represents a mask 
  for(int i=0 ; i<(1 << 5); i++){
  	if(i==0){
  		cout << '{' << "}" ;
  	}
  	// for any number check all the set bits 
  	// int j = i ; 
  	// int cnt = 0 ;
  	// while(j > 0){
  	// 	if(j&1){
  	// 		cout << a[cnt] << " " ;
  	// 	} 
  	// 	j = j >> 1 ; 
  	// 	cnt++ ;
  	// }

  	//Note there can be operator precedence issues , so use brackets 
  	for(int j=0 ; j<5 ; j++){
  		if(((i >> j)&1) == 1){ // (i>>j)&1 == 0 will throw error , use bracket 
  			cout << a[j] << " ";
  		}
  	}
  	cout << endl ; 
  }
  cout<< (1LL<<31) << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}

/*
			Alternate code 
	
#include<bits/stdc++.h>
using namespace std ;
using lli = long long ; 

signed main(){
    int a[3] = {1 , 2 , 3};
    // Create all possible subsets of the given set {a} 
    // number of subsets of a given set = 2^|cardinality| 
    
    for(int i=0 ; i<(1 << 3) ; i++){
        // for all numbers formed here check 
        for(int j = 0 ; j<3 ; j++){
            if( ((i >> j)&1) == 1 ){ // just checking which bit is set , number at that position in the array must be there in the subset
                cout << a[j] << " "; 
            }
        }
        cout << endl; 
    }
    return 0;
}

// {1} = { 0 0 1 } this is the bitset representation of a given set 
// {2} = { 0 1 0 } 
// {3} = { 1 0 0 } 
// {1 2} = { 0 1 1 }
// {2 3} = { 1 1 0 } 
// {1 3} = { 1 0 1 }


*/