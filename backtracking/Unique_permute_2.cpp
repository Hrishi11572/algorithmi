#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

vector<int>ans ; 
vector<vector<int>> alls ; 
vector<bool>taken; 
map<vector<int> , int >mp ;

void rec(int arr[] , int n , int level){
    if(level == n){
        if(mp.find(ans) == mp.end()){
            alls.push_back(ans);
            mp[ans] = level ; 
        }
        return ;
    }

    for(int i=0 ; i<n ; i++){
        if(taken[i] == false){
            ans.push_back(arr[i]) ;
            taken[i] = true ; 
            rec(arr , n , level+1) ;
            taken[i] = false ; 
            ans.pop_back();
        }
    }
}

void solve() {
    int n ; 
    cin >> n ; 

    int arr[n] ;
    taken.resize(n);
    
    for(int i=0 ; i<n ; i+=1){
        cin >> arr[i] ;
        taken[i]= 0;
    }
    
    sort(arr , arr+n) ;

    rec(arr, n , 0);

    for(auto x : alls){
        for(auto y : x){
            cout << y << " ";
        }
        cout << endl ; 
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

    solve() ;
}