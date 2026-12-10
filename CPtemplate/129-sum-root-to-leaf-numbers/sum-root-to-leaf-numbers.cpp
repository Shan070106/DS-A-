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
    bool isLeaf(TreeNode* root){
        return root->left == nullptr && root->right == nullptr;
    }

    int sum(TreeNode* root, int curSum){
        if(root == nullptr) return 0;

         if(isLeaf(root)){
            return curSum*10 + root->val;
        }
        
        int leftSum = sum(root->left, curSum*10 + root->val);
        int rightSum = sum(root->right, curSum*10 + root->val);

        // cout<<root->val<<' '<<leftSum+rightSum<<endl;

        return leftSum + rightSum;
    }


public:
    int sumNumbers(TreeNode* root) {
       return sum(root, 0);
    }
};