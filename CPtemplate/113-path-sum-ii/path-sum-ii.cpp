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
private:
    vector<vector<int>> ans;
    void recurse(TreeNode* root, int t, vector<int>& curPath){
        if(root == nullptr){
            return ;
        }
        if( t == root->val && 
        (root->left == nullptr && root->right == nullptr)) {
            curPath.push_back(root->val);
            ans.push_back(curPath);
            curPath.pop_back();
            return ;
        }

        curPath.push_back(root->val);
        // if(root->left && t>=root->val)
        recurse(root->left, t-root->val, curPath);
        recurse(root->right, t-root->val, curPath);
        curPath.pop_back();
    }

public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> curPath;
        recurse(root,targetSum, curPath);
        return ans;
    }
};