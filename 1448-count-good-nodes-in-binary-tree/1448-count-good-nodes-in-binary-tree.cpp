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
    int helper(TreeNode* root,int maxParam){
        if (root == NULL) return 0;

        int max_num = maxParam;

        max_num = max(root->val,maxParam);


        int cnt_left = helper(root->left,max_num);
        int cnt_right = helper(root->right,max_num);

        if(max_num == root->val){
            return 1 + cnt_left + cnt_right;
        }   

        return cnt_left+cnt_right;

    }
public:
    int goodNodes(TreeNode* root) {
        return helper(root,INT_MIN);
    }
};