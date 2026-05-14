// LIS Problem 
#include<bits/stdc++.h>
using namespace std; 

int arr[10] = {5, 1 , 2 , 6, 2 , 1 , 1, 9 , 3 , 10}; 

vector<int>dp(11 , -1); 

int f(int i){
    if(i < 0){
        return 1; 
    }

    if(dp[i] != -1){
        return dp[i]; 
    }

    int ans; 
    if(arr[i-1] < arr[i]){
        ans = 1 + f(i-1); 
    }else{
        for(int j=i ; j>=0; j--){
            if(arr[j] < arr[i]){
                ans = max(ans , 1 + f(j)); 
            }
        }
    }

    return dp[i] = ans; 
}


int main(){
    // finding LIS 
    cout << f(9) << endl; 
}