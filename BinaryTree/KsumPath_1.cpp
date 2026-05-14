/*
Given a binary tree and an integer k, the task is to count the number of paths in the tree such that the sum of the nodes in each path equals k.
A path can start from any node and end at any node and must be downward only.   
*/
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

/* Naive Approach in O(n^2) and O(h)*/
int countKsumPath(Node * root, int k , int currentSum){
    if(root==NULL){
        return 0; 
    }

    int pathCount=0; 
    // update current sum 
    currentSum += root->val; 

    if(currentSum == k){
        pathCount++; 
    }

    pathCount += countKsumPath(root->left,k,currentSum); 
    pathCount += countKsumPath(root->right,k,currentSum); 

    return pathCount;
}

/* actually we do dfs from all nodes */

int countAllpaths(Node * root, int k){
    if(root == NULL) return 0; 

    int res = countKsumPath(root, k, 0); 

    res += countAllpaths(root->left,k) ;
    res += countAllpaths(root->right,k);
    
    return res; 
}


/* Optimized approach : O(N) and O(h) using prefix sum technique */

int countpathsUntil(Node * root, int k , int currSum, unordered_map<int,int>& mp){
    if(root == NULL){
        return 0; 
    }

    int pathcount=0; 
    currSum += root->val; 
    
    if(currSum == k){
        pathcount++; 
    }
    pathcount += mp[currSum -k]; 
    mp[currSum]++; 

    pathcount += countpathsUntil(root->left, k , currSum, mp);
    pathcount += countpathsUntil(root->right ,k , currSum, mp);

    mp[currSum]--; 

    return pathcount; 
}

int countAllpaths(Node* root, int k){
    unordered_map<int,int> mp; 

    return countpathsUntil(root,k,0,mp); 
}