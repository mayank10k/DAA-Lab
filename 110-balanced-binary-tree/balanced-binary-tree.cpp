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
    int check(TreeNode* root,bool &diff){
        if(!root)return 0;
        int left=check(root->left,diff);
        int right=check(root->right,diff);
        if(abs(right-left)>1)diff=false;
        // cout<<abs(right-left)<<endl;
        return max(left,right)+1; // it will return the height/depth of that particular subtree

    }

    bool isBalanced(TreeNode* root) {
        bool diff=true;
        check(root,diff);
        return diff;
    }
};