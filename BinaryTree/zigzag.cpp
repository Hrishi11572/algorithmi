
#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};


vector<vector<int>> getZigzagLevelorderTraversal(Node* root) {
    vector<vector<int>>ans;
    if(root == NULL) return ans; 

    queue<pair<int, Node*>> q;
    q.push({0, root});

    while(!q.empty()) {
        auto [level, node] = q.front();
        q.pop();

        if(ans.size() <= level) ans.resize(level + 1);
        ans[level].push_back(node->val);

        if(node->left) q.push({level + 1, node->left});
        if(node->right) q.push({level + 1, node->right});
    }

    int total_levels = ans.size(); 
    for(int i=1; i<=total_levels ; i++){
        if((i-1)%2){
            reverse(ans[i-1].begin() , ans[i-1].end()); 
        }
    }
    return ans;  
}

Node* getBinaryTree(vector<int> &num, int*ind) {
    if(num[*ind] == -1)
        return NULL;
    Node* node = new Node(num[*ind]);
    (*ind)++;
    node->left = getBinaryTree(num,ind);
    (*ind)++;
    node->right = getBinaryTree(num,ind);
    return node;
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
        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];
        int ind = 0;
        Node* tree = getBinaryTree(arr,&ind);
        vector<vector<int>> ans = getZigzagLevelorderTraversal(tree);
        for(auto u:ans){
            for(auto v:u){
                cout<<v<<" ";
            }
            cout<<"\n";
        }
        cout<<"\n";
    }
    return 0;
}
