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
    int maxpath(TreeNode* root,int& ans){
        if(!root)return 0;
        int left=maxpath(root->left,ans);
        int right=maxpath(root->right,ans);
        ans=max({left+right+root->val,right+root->val,left+root->val,ans,root->val});
        return max({left+root->val,right+root->val,root->val});

    }

    int maxPathSum(TreeNode* root) {
        int ans=root->val;
        maxpath(root,ans);
        return ans;
    }
};