#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

int rec(int level , int N){ // returns the number of ways to reach N form level 
   // pruning case 
   if(level > N) return 0; 
  
  // base case 
   if(level == N) return 1; 

   int ans = 0; 
   for(int i=1; i<=3; i++){
	if(level + i <= N){ // check 
		ans += rec(level+i, N); 
	}
   } 

   return ans; 
}

int main(){
	int N; 
	cin >> N; 
	
	cout << rec(0,N) << endl ; 
}

