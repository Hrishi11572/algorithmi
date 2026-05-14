#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 

#define MOD 1000000007



int main(){
    int numOfCoins; 
    int targetSum;  
    
    cin >> numOfCoins >> targetSum; 
    vector<int>Denominations(numOfCoins); 
    
    for(int i=0; i<numOfCoins; i++){
        cin >> Denominations[i];
    }
    
    vector<vector<lli>>dp (numOfCoins+1 , vector<lli>(targetSum + 1, 0)); 
    
    for(int i=numOfCoins; i>=0; i--){
        for(int sumleft=0; sumleft<=targetSum; sumleft++){
            
            if(sumleft == 0) { dp[i][sumleft] = 1; continue; } 
            
            if(i<numOfCoins && sumleft-Denominations[i] >= 0){
                dp[i][sumleft] = (dp[i][sumleft] + dp[i][sumleft-Denominations[i]])%MOD; 
            }
            
            if(i+1 <= numOfCoins){
                dp[i][sumleft] = (dp[i][sumleft] + dp[i+1][sumleft])%MOD;  
            }
        }
    }
    
    cout << dp[0][targetSum] << endl ;
    return 0; 
}