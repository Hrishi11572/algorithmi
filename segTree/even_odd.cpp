/* Here we will build the segment-tree data structure! */
#include <bits/stdc++.h>
using namespace std;

using lli = long long; 

struct Node{
    int even, odd; 
};

vector<Node> tree; 
vector<int> A; 

void build(int node, int start, int end){
    if(start == end){
        // Leaf node
        if(A[start] % 2 == 0){
            tree[node].even = 1;
            tree[node].odd = 0;
        } else {
            tree[node].even = 0;
            tree[node].odd = 1;
        }
        return;  
    }

    int mid = (start + end) / 2;
    build(node * 2, start, mid);
    build(node * 2 + 1, mid + 1, end);

    tree[node].even = tree[node * 2].even + tree[node * 2 + 1].even;
    tree[node].odd = tree[node * 2].odd + tree[node * 2 + 1].odd;
}

void update(int node, int start, int end, int pos, int new_val){
    if(start == end){
        /* you reach a leaf and that too to pos */
        A[pos] = new_val; 
        if(A[pos]%2 == 0){
            tree[node].even = 1; 
            tree[node].odd = 0; 
        }else{
            tree[node].even = 0; 
            tree[node].odd = 1; 
        }       
        return; 
    }

    int mid = (start + end)/2; 
    if(pos <= mid){
        /*Move to left subtree*/
        update(node*2, start, mid, pos , new_val); 
    }else{
        /*Move to right subtree*/
        update(node*2+1, mid+1, end, pos, new_val);
    }

    /* update the tree once you updated the leaf node value */
    tree[node].even  = tree[node*2].even + tree[node*2 + 1].even; 
    tree[node].odd  = tree[node*2].odd + tree[node*2 + 1].odd; 
}

int queryEven(int node, int start , int end , int l , int r){
    /* Out of Range */
    if(start > r || end < l){
        return 0; 
    }
    /* Node value is completely inside tne query range */
    if(l<=start && end <= r){
        return tree[node].even; 
    }

    /* [start, end] is partially intersecting [l , q] */

    int mid = (start + end)/2; 
    int leftVal = queryEven(node*2 , start , mid , l , r); 
    int rightVal = queryEven(node*2+1 , mid+1, end , l , r); 

    return leftVal + rightVal ; 
}

int queryOdd(int node, int start , int end , int l , int r){
    /* Out of Range */
    if(start > r || end < l){
        return 0; 
    }
    /* Node value is completely inside tne query range */
    if(l<=start && end <= r){
        return tree[node].odd; 
    }

    /* [start, end] is partially intersecting [l , q] */

    int mid = (start + end)/2; 
    int leftVal = queryOdd(node*2 , start , mid , l , r); 
    int rightVal = queryOdd(node*2+1 , mid+1, end , l , r); 

    return leftVal + rightVal ; 
}

void solve(){
    int n; 
    cin >> n; 

    A.resize(n); 
    tree.resize(4*n); 

    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    build(1, 0, n-1); // root node is 1

    int q; 
    cin >> q; 

    while(q--){
        int ch; 
        cin >> ch; 

        if(ch == 0){
            int i , x; 
            cin >> i >> x; 
            --i; 
            update(1,0,n-1,i,x); 
        }else if(ch == 1){ 
            int l, r; 
            cin >> l >> r;
            --l, --r;  
            cout << queryEven(1,0,n-1,l,r) << endl; 
        }else{
            int l, r;
            cin >> l >> r; 
            --l , --r; 
            cout << queryOdd(1,0,n-1,l,r) << endl; 
        }
    }

    /*Marks the end of the code*/
}

int main(){
    solve(); 
}
