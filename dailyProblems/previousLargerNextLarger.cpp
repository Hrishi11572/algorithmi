#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 
#define MOD 100000007

void solve(){
    int n ; cin >> n; 
    
    vector<lli>arr(n); 
    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }    
        
    vector<lli>max_prefix(n); 
    vector<lli>max_suffix(n); 
    
    max_prefix[0] = arr[0]; 
    for(int i=1 ;i<n ; i++){
        max_prefix[i]=max(max_prefix[i-1], arr[i]); 
    }
    max_suffix[n-1] = arr[n-1];
    for(int i=n-2; i>=0 ;i--){
        max_suffix[i]=max(max_suffix[i+1] , arr[i]);
    }
    
    lli ans = 0;
    for(int i=0 ;i<n ; i+=1){
        ans += (lli)min(max_prefix[i] , max_suffix[i]) - arr[i];
    }
    
    cout << ans << endl ; 
    
}


void solve2(){
    int n ; cin >> n; 
    
    vector<lli>arr(n); 
    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }    
        
        
    stack<lli>st;
    lli ans= 0;
    
    for(int i=0 ;i<n ;i++){
        while(!st.empty() && arr[i] > arr[st.top()]){
            lli top = arr[st.top()] ;
             st.pop(); 
            if(st.empty()) break; 
            lli left = arr[st.top()]; 
            lli height = (lli)min(arr[i] , left) - top; 
            ans += height * (i - left-1); 
        }
        st.push(i);
    }  
    
    cout << ans << endl ;       
}


int main(){
    int t; 
    cin >> t; 
    while(t--) solve2(); 
    return 0; 
}


    // This gets the nearest left taller or equal bar (if any), not the global maximum so far.
    // stack<lli>st;
    // vector<lli>max_left(n); 
    // vector<lli>max_right(n); 
    
    
    // st.push(arr[0]);
    // max_left[0] = arr[0]; 
    // max_right[n-1] = arr[n-1]; 
    
    // for(int i=1; i<n ;i++){
    //     while(!st.empty() && arr[i] > st.top()){
    //         st.pop(); 
    //     }
            
    //     if(!st.empty()){
    //         max_left[i] = st.top(); 
    //     }else{
    //         max_left[i] = arr[i]; 
    //     }
    // } 
    
    // while(!st.empty()) st.pop(); 
    
    // st.push(arr[n-1]); 
    // for(int i=n-2 ; i>=0 ; i--){
    //     while(!st.empty() && arr[i] > st.top()){
    //         st.pop(); 
    //     }

    //     if(!st.empty()) {
    //         max_right[i] = st.top(); 
    //     }else{
    //         max_right[i] = arr[i]; 
    //     }
    // }
    
    // lli ans = 0; 
    // for(int i=0 ; i<n ;i++){
    //     ans += (lli)min(max_left[i] , max_right[i]) - arr[i]; 
    // }
    