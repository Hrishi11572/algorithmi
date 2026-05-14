#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

struct Node{ 
    int val;
    Node * left; 
    Node * right; 

    Node (){
        val = 0; 
        left = NULL;
        right = NULL; 
    }
}; 

// if this returns true : then we are good to go!
bool checkBST(Node * root, int min_val, int max_val){
    if(!root) return true; 

    if(root->val < min_val || root->val > max_val){
        return false; 
    }
    return checkBST(root->right,root->val,max_val) && checkBST(root->left, min_val, root->val); 
}