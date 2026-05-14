#include<bits/stdc++.h>
using namespace std; 
using lli = long long; 

signed main(){
    int n; 
    cin >> n ; 
    
    std::vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    
    vector<int>lis; 
    for(int i=0; i<n; i++){
        if(lis.empty() || lis.back() < arr[i]){
            lis.push_back(arr[i]);
        }else {
            auto it = lower_bound(lis.begin(),  lis.end(), arr[i]); 
            *it = arr[i];
        }
    }
    
    // print the length of the Longest Increasing Subsequence !! 
    cout << (int)lis.size() << endl; 
}