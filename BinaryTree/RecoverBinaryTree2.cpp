
#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

Node * helper(int Lin, int Rin , int Lpre, int Rpre , vector<int>&hash, vector<int>&inorder , vector<int>&preorder){
    if(Lin > Rin) return NULL; 

    int rootVal= preorder[Lpre]; 
    int breakPoint= hash[rootVal];

    Node * root= new Node(rootVal);
    root->left = helper(Lin, breakPoint-1, Lpre+1 , Lpre + (breakPoint-Lin), hash , inorder , preorder); 
    root->right = helper(breakPoint+1 , Rin, Lpre + (breakPoint - Lin) + 1 , Rpre , hash, inorder, preorder); 
    return root; 
}

Node* getBinaryTree(vector<int>&inorder,vector<int>&preorder){
    if(inorder.empty()) return NULL; 

    int n = *max_element(inorder.begin(), inorder.end()); 
    vector<int>hash(n+1);

    for(int i=0; i<(int) inorder.size(); i++){
        hash[inorder[i]] = i; 
    }

    int Lin=0;int Rin = (int) inorder.size() -1; 
    int Lpre=0; int Rpre = (int) preorder.size() -1; 

    Node * root = helper(Lin,Rin,Lpre,Rpre,hash,inorder,preorder);
    return root; 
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
