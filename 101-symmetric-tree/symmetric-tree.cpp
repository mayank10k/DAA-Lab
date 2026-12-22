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
    //use thee concept of identical tree

    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==nullptr || q==nullptr)return p==q; //memory adress is comapred with nullptr
        return p->val==q->val && isSameTree(p->left,q->right) && isSameTree(p->right,q->left);
        
        //we just compared the left part/node of one subtree with right part/node of another subtree
    }
    bool isSymmetric(TreeNode* root) {
        return isSameTree(root->left,root->right);
    }
};