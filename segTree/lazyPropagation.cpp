#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

vector<lli> tree; 
vector<lli> A; 

void build(int node, int start, int end){
    if(start == end){
        // leaf node; 
        tree[node] = 0; 
        return; 
    }
    int mid = (start + end)/2; 

    build(node*2, start , mid); 
    build(node*2+1 , mid+1, end); 
    tree[node] = 0; 
}

void update(int node, int start, int end, int l , int r , lli val){
    if(start > r || end < l){
        return; 
    }

    if(start >= l && end <= r){
        tree[node] += val; 
        return; 
    }

    int mid = (start + end)/2; 
    update(node*2 , start, mid , l , r , val); 
    update(node*2+1, mid+1, end, l , r , val); 
    // no merging 
}

lli query(int node, int start, int end, int pos){
    if(start == end){
        return tree[node] + A[start];
    }

    int mid = (start + end)/2; 
    if(pos <= mid){
        return tree[node] + query(node*2, start, mid , pos);
    }else{
        return tree[node] + query(node*2 + 1 , mid+1, end, pos);
    }
}

void solve(){
    int n, q ;
    cin >> n >> q;

    A.resize(n); 
    tree.assign(4*n + 10 , 0 ); 
    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    /* Build Segtree Here */
    build(1,0,n-1); 


    while(q--){
        int ch; cin >> ch; 
        if(ch == 1){
            int a , b , u; 
            cin >> a >> b >> u ; 
            --a, --b; 
            update(1,0,n-1,a,b,u); 
        }else{
            int k ; 
            cin >> k; 
            --k; 
            cout << query(1,0,n-1,k) << endl; 
        }
    }
}

int main(){
    solve();
}