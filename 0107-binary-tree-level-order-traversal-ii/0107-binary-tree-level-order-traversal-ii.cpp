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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> order;
        if(root==NULL){
            return order;
        }
        queue<TreeNode*> q;
        q.push(root);
       while(!q.empty()){
          int n=q.size();
          vector<int> ans;
         for(int i=q.size();i>0;i--){
                TreeNode* node=q.front();
                q.pop();
                if(node->left!=nullptr) q.push(node->left);
                if(node->right!=nullptr) q.push(node->right);
                ans.push_back(node->val);
        }
        order.push_back(ans);
       }
       reverse(order.begin(),order.end());
       return order;
    }
};