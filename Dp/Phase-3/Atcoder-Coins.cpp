#include<bits/stdc++.h>
using namespace std;

/* Form 1 based solution */
vector<vector<double>> dp; 

double rec(int i, int headCnt, int N , vector<double>&P){
    if(i == N){
        if(headCnt > N/2) return 1.0; 
        return 0.0; 
    }

    if(dp[i][headCnt]!=-1) return dp[i][headCnt]; 

    double ans = rec(i+1, headCnt+1, N , P) * P[i] + rec(i+1 , headCnt, N , P) * (1.0 - P[i]); 

    return dp[i][headCnt] = ans; 
}

int main(){
    int N; 
    cin >> N; 

    vector<double>P; 
    for(int i=1; i<=N; i++){
        double x; 
        cin >> x; 
        P.push_back(x); 
    }

    dp.assign(N+1 , vector<double>(N+1, -1)); 
    cout << fixed << setprecision(10) << rec(0,0,N,P) << endl; 
}