#include <bits/stdc++.h>
using namespace std; 

int n , m; 
vector<vector<int>> happiness; 
vector<vector<int>> dp; 

int rec(int level, int mask){
    if(level == m){ // level => index of student 
        return 0; 
    }

    // cache it 
    if(dp[level][mask]!=-1) return dp[level][mask]; 

    // transition 
    int ans = rec(level + 1 , mask); // don't take this student 

    for(int i=0; i<n; i++){ // iterate on the ranks available as n < m 
        if((mask & (1 << i)) == 0){ 
            ans = max(ans, happiness[level][i] + rec(level + 1, (mask | (1 << i))));
        }
    }

    return dp[level][mask] = ans; 
}


int main() {
    // take input 
    cin >> n >> m; 

    happiness.assign(m , vector<int>(n , 0));
    dp.assign(m , vector<int>(1<<n , -1)); 

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            int x; cin >> x; 
            happiness[i][j] = x; 
        }
    }

    cout << rec(0,0) << endl; 
    return 0; 
}

