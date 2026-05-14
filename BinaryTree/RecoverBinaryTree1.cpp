
#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

Node * helper(int Lin,int Rin, int Lpost,int Rpost, map<int,int>&hash, vector<int>&inorder, vector<int>&postorder){
    if(Rin < Lin) return NULL; 

    int rootVal = postorder[Rpost];
    int breakPoint = hash[rootVal]; 
    
    Node * root = new Node(rootVal);
    root->left= helper(Lin,breakPoint-1, Lpost, Lpost + (breakPoint - Lin) - 1, hash, inorder, postorder); 
    root->right= helper(breakPoint+1, Rin, Lpost + (breakPoint - Lin), Rpost-1 , hash, inorder, postorder); 
    return root; 
}

Node* getBinaryTree(vector<int>&inorder,vector<int>&postorder){
    // create the hashing 
    if(inorder.size() == 0) return NULL; 

    map<int,int>hash; 

    for(int i=0; i< (int)inorder.size(); i++){
        hash[inorder[i]] = i;  
    }

    int Lin=0; int Rin= (int)inorder.size() -1; 
    int Lpost=0; int Rpost= (int)postorder.size() -1; 

    Node * treeRoot = helper(Lin,Rin,Lpost,Rpost,hash,inorder,postorder); 
    return treeRoot; 
}

void generateArray(Node* root, vector<int>&ans){
    if(root==NULL){
        ans.push_back(-1);
        return;
      }
    ans.push_back(root->val);
    generateArray(root->left,ans);
    generateArray(root->right,ans);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        assert(n<=1000000);
        vector<int>arr1(n);
        for(int i=0;i<n;i++)
            cin>>arr1[i];
        vector<int>arr2(n);
        for(int i=0;i<n;i++)
            cin>>arr2[i];
        Node* tree = getBinaryTree(arr1,arr2);
        vector<int>ans;
        generateArray(tree,ans);
        for(auto v:ans)cout<<v<<" ";
        cout<<"\n";
    }
    return 0;
}
