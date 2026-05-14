/*
Given a binary tree and an integer k, the task is to count the number of paths in the tree such that the sum of the nodes in each path equals k.
A path can start from any node and end at any node and can be both upward and downwards
*/
#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

/* Here we will build the solution using a post-order traversal, where
    for a node , we obtain two maps containing all possible sums uptil that node and their counts
    then we count the direct occurences of sum == k and the possible other solutions
*/

int cnt = 0;
map<int, int> countPathSum(Node *root, int &sum)
{
    map<int, int> ans;
    if (!root)
        return ans; // empty

    map<int, int> ml = countPathSum(root->left, sum);
    map<int, int> mr = countPathSum(root->right, sum);

    // counting direct occurences
    cnt += (root->val == sum);
    cnt += ml[sum - root->val];
    cnt += mr[sum - root->val];

    for (auto it : ml)
    {
        cnt += it.second * mr[sum - root->val - it.first];
    }

    for (auto it : ml)
    {
        ans[it.first + root->val] += it.second;
    }

    for (auto it : mr)
    {
        ans[it.first + root->val] += it.second;
    }

    ans[root->val] += 1;

    ml.clear();
    mr.clear();

    return ans;
}