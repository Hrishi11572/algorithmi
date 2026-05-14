#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

void solve(){
    int n;
    cin >> n;
    
    vector<int>arr(n+1); 
    stack<pair<int,int>>st; 
    
    for(int i=1; i<=n ; i++){
        cin >> arr[i];
    }
    
    cout << 0 << " "; 
    st.push({arr[1] , 1});
    
    for(int i=2 ; i<=n ; i++){
        while(!st.empty() && st.top().first >= arr[i]){
            st.pop(); 
        }   
        
        if(!st.empty()){
            cout << st.top().second << " ";
        }else{
            cout << 0 << " " ;
        }
        
        st.push({arr[i] , i}); 
    }   
    cout << endl ; 
}

signed main(){
    int t;
    cin >> t; 
    
    while(t--) solve(); 
}