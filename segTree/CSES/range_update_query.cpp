#include<bits/stdc++.h>
using namespace std; 

using lli =long long; 

vector<lli> t; 

void build(int node, int start, int end){
    if(start == end){
        t[node] = 0; 
        return; 
    }

    int mid = (start + end)/2; 
    build(node*2 , start , mid); 
    build(node*2+1, mid+1, end); 
    t[node] = t[node*2]+t[node*2+1]; 
}

void update(int node, int start, int end, int pos, lli val){
    if(pos<start || pos>end) return;
    if(start == end){
        t[node] += val; 
        return; 
    }
    int mid = (start + end)/2; 
    if(pos <= mid){
        update(node * 2 , start, mid, pos, val); 
    }else{
        update(node*2 + 1, mid+1 , end, pos , val);
    }
    t[node] = t[node*2] + t[node*2 + 1];
}

lli sum (int node , int start , int end, int l , int r){
    if(start > r || end < l){
        return 0; // in this particular question return 0 here 
    }
    if(l<=start && end <= r){
        return t[node]; 
    }

    int mid = (start + end)/2; 
    lli leftVal = sum(node*2 , start , mid , l , r); 
    lli rightVal = sum(node*2+1 , mid+1, end , l , r); 

    return leftVal + rightVal ; 
}

int main(){
    int n ,q ; 
    cin >> n >>q ; 

    vector<int> A(n); 
    t.assign(4*n + 10, 0); 

    for(int i=0; i<n; i++){
        cin >> A[i]; 
    }

    build(1,0,n-1); 

    while(q--){
        int ch; cin >> ch; 

        if(ch == 1){
            int a , b ;
            lli u ;
            cin >> a >> b >> u ; 
            --a, --b; 
            update(1,0,n-1,a,u); 
            update(1,0,n-1,b+1,-u); 
        }else{
            int k; 
            cin >> k; 
            --k; 
            cout << A[k] + sum(1,0,n-1,0,k) << endl ; 
        }
    }
}