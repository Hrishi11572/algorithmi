
#include <bits/stdc++.h>
using namespace std;

#define ll int64_t
#define endl '\n'

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) {
        this->data = x;
        this->left = nullptr;
        this->right = nullptr;
    }
};

class Solution {
public:
    
    void helper(TreeNode * root, int level, int ydist, map<int,vector<pair<int,int>>>& mp){
        if(!root){
            return; 
        }

        mp[level].push_back(make_pair(ydist,root->data));
        helper(root->left,level-1,ydist+1,mp);  
        helper(root->right,level+1,ydist+1,mp);
    }

    vector<vector<int>> verticalTraversal(TreeNode *root) {
        vector<vector<int>> ans; 

        if(!root) return ans; 
        
        map<int,vector<pair<int,int>>>mp ; 
        helper(root,0,0,mp); 

        for(auto v : mp){ 
            sort(v.second.begin() , v.second.end()); 
            vector<int>temp; 
            for(auto t : v.second){
                temp.push_back(t.second); 
            } 
            ans.push_back(temp);
        }
        return ans; 
    }
};

TreeNode *deserialize(string data)
{
    if (data.size() == 0)
        return nullptr;
    vector<string> dat;
    string t;
    for (auto c : data)
    {
        if (c == ',')
        {
            dat.push_back(t);
            t.clear();
        }
        else
            t.push_back(c);
    }
    dat.push_back(t);
    int i = 0;
    queue<TreeNode *> q;
    TreeNode *root = new TreeNode(stoll(dat[0]));
    q.push(root);
    auto cur = root;
    i++;
    while (!q.empty())
    {
        auto x = q.front();
        q.pop();
        if (dat[i] != "x")
        {
            x->left = new TreeNode(stoll(dat[i]));
            q.push(x->left);
        }
        i++;
        if (dat[i] != "x")
        {
            x->right = new TreeNode(stoll(dat[i]));
            q.push(x->right);
        }
        i++;
    }
    return root;
}

void solve() {
    string tr;
    cin >> tr;
    Solution sol;
    auto root = deserialize(tr);
    auto ans = sol.verticalTraversal(root);
    for (auto x : ans) {
        for (auto y : x)cout << y << " ";
        cout << endl;
    }
    cout << endl;
}
int main() {
    ios_base :: sync_with_stdio(0);
    cin.tie(nullptr); cout.tie(nullptr);

#ifdef Mastermind_
    freopen("input.txt", "r", stdin); \
    freopen("output.txt", "w", stdout);
#endif
    int t = 1;
    // int i = 1;
    cin >> t;
    while (t--) {
        // cout << "Case #" << i << ": ";
        solve();
        // i++;
    }
    return 0;
}
