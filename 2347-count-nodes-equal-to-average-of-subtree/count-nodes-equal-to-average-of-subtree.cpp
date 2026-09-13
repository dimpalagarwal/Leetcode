/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    pair<int, int> helperFunction(TreeNode *root, int &ans){
        if(root==NULL) return {0,0};

        auto leftSide = helperFunction(root->left, ans);
        auto rightSide = helperFunction(root->right, ans);

        int totalNodes = 1 + leftSide.first + rightSide.first;
        int totalSum = root->val + leftSide.second + rightSide.second;

        int avg = totalSum/totalNodes;
        if(avg == root->val) ans += 1;

        return {totalNodes, totalSum};
    }

    int averageOfSubtree(TreeNode* root) {
        int ans = 0;
        helperFunction(root, ans);

        return ans;
    }
};