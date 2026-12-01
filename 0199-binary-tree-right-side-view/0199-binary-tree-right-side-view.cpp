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
        vector<int> rightSideView(TreeNode* root) {

            if(root == NULL) return {};
                queue<pair<TreeNode*, int>> q;
                        vector<int> mpp;
                                q.push({root,0});
                                        
                                                while(!q.empty()){
                                                            auto p = q.front();
                                            q.pop();
                                                                        auto node = p.first ;
                                                                                    auto level = p.second; 
                                                                                                
                                                                                                            if(node->right != NULL) q.push({node->right, level+1});
                                                                                                                    
                                                                                                                            if(node->left != NULL) q.push({node->left, level+1});
                                                                                                                                    
                                                                                                                                            if(level == 0 or level > mpp.size()-1){
                                                                                                                                                        mpp.push_back(node->val);
                                                                                                                                                                }
                                                                                                                                                                    }
                                                                                                                                                                        
                                                                                                                                                                            return mpp;
        }                                                                       };
