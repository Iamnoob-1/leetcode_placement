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
    int recursion(TreeNode* root,int &maxi){
        if (!root)return 0;
        int lmax=max(0,recursion(root->left,maxi));
        int rmax=max(0,recursion(root->right,maxi));
        maxi=max(maxi,lmax+rmax+root->val);
        return root->val+max(lmax,rmax);
    }
    int maxPathSum(TreeNode* root) {
        int maxi=INT_MIN;
        recursion(root,maxi);
        return maxi;
    }
};