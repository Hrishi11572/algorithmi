// spoj : ACODE
#include<bits/stdc++.h>
using namespace std; 

vector<int>dp ; 

int f(string x, int i){
    if(i<=0) return 1;

    // dp 
    if(dp[i] != -1) return dp[i]; 

    // transition 
    int ans=0; 
    if(i-1 >= 0 && x[i] != '0'){
        ans = f(x , i-1); 
    }

    if(i-1>=0){
        int temp = 10*(x[i-1] - '0') + (x[i] - '0'); 
        if (temp >= 10 and temp <= 26){
            ans += f(x , i-2);
        }
    }
    
    return dp[i] = ans ; 
}

void solve(string x){ 
    int n = x.length();
    dp.assign(n+1 , -1); 
    cout << f(x , n-1) << endl ; 
}

int main(){
    while(true){
        string x; 
        cin >> x; 
        if(x == "0") break; 
        solve(x);
    }
}

