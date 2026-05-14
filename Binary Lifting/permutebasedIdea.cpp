/*
Application idea 3 : Binary Lifting in chain like structure!
*/

#include<bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

vector<vector<int>> createSparseTable(vector<int>&next){
    int n = next.size(); 
        
    vector<vector<int>>lift(n , vector<int>(20 , -1));
    
    for(int i=0; i<n; i++){
        lift[i][0] = next[i];
    }
    
    for(int j=1; j<20; j++){
        for(int i=0; i<n ; i++){
            if(lift[i][j-1]!=-1){
                lift[i][j] = lift[lift[i][j-1]][j-1];    
            }else{
                lift[i][j] = -1; 
            }
        }
    }
    return lift; 
}

void answerQuery(vector<vector<int>>&lift , int i , int k){
    for(int j=19; j>=0; j--){
        if(k&(1 << j)){
            if(lift[i][j] == -1) {
                i = -1; 
                break;
            } 
            i = lift[i][j];
        } 
    }    
    
    cout << i << endl ; 
}

void solve(){
    int n ;
    cin >> n ; 
    vector<int>next(n); 
    for(int i=0;i<n;i++){
        cin >> next[i];
    }
    
    vector<vector<int>> lift = createSparseTable(next); 
    
    int q; 
    cin >> q; 
    while(q--){
        int i , k ; 
        cin >> i >> k ; 
        // answer query 
        answerQuery(lift,i,k); 
    }
}

signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);   
   
   int _t; cin>>_t; while(_t--)
   solve();
   return 0;
}