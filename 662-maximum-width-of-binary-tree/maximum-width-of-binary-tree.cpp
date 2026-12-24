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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root)return 0;
        queue<pair<TreeNode*,long long>>q;
        q.push({root,0});
        int ans=0;

        while(!q.empty()){
            int n=q.size();
            long long maxVal=INT_MIN,minVal=INT_MAX;
            long long base=q.front().second;

            for(int i=0;i<n;i++){
                TreeNode* curr=q.front().first;
                long long idx=q.front().second-base;
                if(i==0)minVal=idx;
                if(i==n-1)maxVal=idx;

                if(curr->left)q.push({curr->left,2*idx+1});
                if(curr->right)q.push({curr->right,2*idx+2});

                q.pop();
            }
            ans=max(ans,(int)(maxVal-minVal+1));

        }
        return ans;
    }
};