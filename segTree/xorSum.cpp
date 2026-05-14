#include <bits/stdc++.h>
using namespace std;

using lli = long long; 

vector<int> tree; 
vector<int> A; 

void build(int node, int start, int end){
    // base-case 
    if(start == end){
        /* leaf node */
        tree[node] = A[start]; 
        return; 
    }

    int mid = (start + end)/2; 
    // create left-child
    build(node*2, start, mid); 
    // create right-child
    build(node*2+1, mid+1, end);

    /* build the value of each node bottom-up */
    tree[node] = tree[node*2] ^ tree[node*2 + 1]; 
}

int query(int node, int start , int end , int l , int r){
    /* Out of Range */
    if(start > r || end < l){
        return 0; 
    }
    /* Node value is completely inside tne query range */
    if(l<=start && end <= r){
        return tree[node]; 
    }

    /* [start, end] is partially intersecting [l , q] */

    int mid = (start + end)/2; 
    int leftVal = query(node*2 , start , mid , l , r); 
    int rightVal = query(node*2+1 , mid+1, end , l , r); 

    return leftVal ^ rightVal ; 
}

int main(){
    int n, q; 
    cin >> n >> q; 

    A.resize(n); 
    tree.resize(4*n + 10); 

    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    build(1, 0, n-1); // root node is 1

    while(q--){
        int l, r;
        cin >> l >> r; 
        --l , --r; 
        cout << query(1,0,n-1,l,r)<< endl; 
    }
}
