#include<bits/stdc++.h>
using namespace std; 

struct TreeNode {
    int val;
    TreeNode * left; 
    TreeNode * right; 
    TreeNode(int x) : val(x)  ,left(NULL) ,right(NULL) {}
}; 

void Inorder(TreeNode * node){
    if(!node){  // this node is null
        return ; 
    }
    Inorder(node->left); 
    cout << (node->val) << endl;
    Inorder(node->right);
}

void LevelOrder(TreeNode * root){
    queue<TreeNode *> q; 
    vector<vector<int>>ans; 

    if(!root) {
        /* Trees and Linked lists both can be empty!! */
        cout << "NULL ROOT NODE" << endl; 
        return;
    } 

    q.push(root); 

    while(!q.empty()){
        int sz=q.size(); 
        vector<int>vc ; 
        while(sz--){
            auto v = q.front(); 
            q.pop(); 

            vc.push_back(v->val); 

            if(v->left){
                q.push(v->left); 
            }
            if(v->right){
                q.push(v->right);
            }
        }
        ans.push_back(vc);
    }

    for(auto v : ans){
        for(auto u : v){
            cout << u << " ";
        }
        cout << endl ; 
    }
}

/*Vertical Order Traversal*/

unordered_map<int,vector<int>> mp; 

void VOT(TreeNode * root , int level){
    if(!root){
        return; 
    }

    mp[level].push_back(root->val); // pre order like 

    VOT(root->left , level-1); 
    VOT(root->right , level+1); 
}

void solve(){
    // okay lets build the tree 
}