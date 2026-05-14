#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

map<int , int>mp ; 
vector<vector<int>>all_sols ;
vector<int> ans; 

void uniquely_permute(int level , int n){
	if(level == n){
		all_sols.push_back(ans) ;
		return ;
	}

	for(auto v: mp){
		if(v.second != 0){
			ans.push_back(v.first) ;
			mp[v.first]-- ; 
			uniquely_permute(level+1 , n);
			mp[v.first]++ ;
			ans.pop_back();
		}
	}

	// cout << "Return without a statement " << endl ; 
}

void solve() {
	int n;
	cin >> n ; 

	int arr[n] ; 
	for(int i=0 ; i<n ; i++){
		cin >> arr[i] ;
		mp[arr[i]]++ ;
	}

	uniquely_permute(0 , n) ;

	for(auto x : all_sols){
		for(auto v : x){
			cout << v << " " ;
		}
		cout << endl ; 
	}
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

 //  int _t; cin >> _t; while(_t--)
   solve();
}