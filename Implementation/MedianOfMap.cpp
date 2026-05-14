#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

lli binpow(lli a , lli b , lli M){
    lli result = 1LL; 
    a%= M; 
    while(b){
        if(b%2) result = (result * a)%M ; 
        a = (a * a)%M; 
        b/=2 ;
    }
    
    return result ; 
}

void solve() {
    int n ; 
    cin >> n ; 

    map<int,int>mp;

    for(int i=1 ; i<=n ; i++){
        int  x; 
        cin >> x; 
        mp[x]++ ; 
    }

    // task is to find the median of the elements in the map 
    int total = 0;
    for(auto it : mp){
        total += (it.second); 
    }

    int fval=-1; 
    int sval=-1; 

    int mid1 = (total + 1)/2 ; 
     int mid2 = (total%2 == 0)?(total/2)+1:mid1; 

    int sum=0; 
    for(auto it: mp){
        sum += it.second; 
        if(fval == -1 && sum >= mid1) fval = it.first ; 
        if(sval == -1 && sum >= mid2) { 
            sval = it.first ; 
            break ;
        }
    }

    if(total % 2 == 0){
        cout << (fval + sval) << endl; 
    }else{
        cout << fval << " " << sval<< endl; 
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}