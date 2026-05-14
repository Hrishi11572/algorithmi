#include<bits/stdc++.h>
using namespace std; 

struct Node{
    int val; 
    Node* left; 
    Node* right; 

    // constructor 
    Node(){
        val=0; 
        left=NULL; 
        right=NULL;
    }
}; 

// Diagonal order traversal -- method 1 : iterative
vector<vector<int>> diagonalOrderTraversal(Node * root){
    vector<vector<int>>ans; 
    if(!root) return ans; 

    queue<Node*>q; 
    q.push(root); 

    while(!q.empty()){
        auto curr = q.front(); 
        q.pop(); 
        vector<int>temp; 
        while(curr != NULL){
            temp.push_back(curr->val); 
            if(curr->left) q.push(curr->left); 
            curr = curr->right; 
        }
        ans.push_back(temp); 
    }
    return ans;
}

void helper(Node * root, int level , map<int,vector<int>>& mp){
    if(root == NULL) return; 

    mp[level].push_back(root->val); 
    helper(root->left , level+1, mp); 
    helper(root->right , level , mp);
}

// diagonal order traversal -- method 2 : recursive 
vector<vector<int>> diagonalOrderTraversal(Node * root){
    vector<vector<int>> ans; 
    if(!root) return ans; 

    map<int,vector<int>> mp; 
    helper(root,0,mp); 

    // process the values 
    for(auto it : mp){
        ans.push_back(it.second);
    }
    reverse(ans.begin() , ans.end()); 
    return ans; 
}