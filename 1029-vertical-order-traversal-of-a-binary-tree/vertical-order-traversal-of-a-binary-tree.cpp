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
    void traverse(TreeNode* root,int r,int c,map<int,map<int,vector<int>>>& mat){
        if(!root)return ;
        traverse(root->left,r+1,c-1,mat);
        traverse(root->right,r+1,c+1,mat);
        mat[c][r].push_back(root->val);

    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,vector<int>>>mat;
        vector<vector<int>>ans;
        int r=0,c=0;
        traverse(root,r,c,mat);

        for(auto &col:mat) {
            vector<int>temp;
            for(auto &row:col.second) {

                sort(row.second.begin(),row.second.end());
                for(int val:row.second) {
                    temp.push_back(val);
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};