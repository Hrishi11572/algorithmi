#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 

struct Node{
    lli val; 
    int id; 
};

vector<Node> t;
vector<lli> h;

void build(int node, int start, int end){
    if(start == end){
        t[node].val = h[start]; 
        t[node].id = start + 1; 
        return; 
    }
    int mid = (start + end)/2; 
    build(node*2, start , mid); 
    build(node*2 + 1 , mid+1, end); 

    t[node].val = max(t[node*2].val, t[node*2 + 1].val); 
}

void query(int node, int start, int end , lli val, int& ans){
    if(t[node].val < val) {
        ans = 0; 
        return; 
    } 

    if(start == end){
        t[node].val -= val; 
        ans = t[node].id;
        return; 
    }

    int mid = (start + end)/2; 

    if(t[node*2].val >= val){
        query(node*2 , start, mid , val, ans);
    }else {
        query(node*2 + 1, mid+1 , end, val, ans);
    }
    
    t[node].val = max(t[node*2].val , t[node*2 + 1].val); 
}

int main(){
    int n, m; 
    cin >> n >> m;
    
    t.resize(4*n + 10); 
    h.resize(n); 
    vector<lli> r(m); 

    for(int i=0; i<n; i++){
        cin >> h[i];
    }

    build(1,0,n-1);

    for(int i=0; i<m; i++){
        cin >> r[i];
        int ans = 0; 
        query(1,0,n-1,r[i],ans);
        cout << ans << " "; 
    }
    cout << endl; 
}