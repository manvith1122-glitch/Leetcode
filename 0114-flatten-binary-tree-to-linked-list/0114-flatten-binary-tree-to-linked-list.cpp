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
    void flatten(TreeNode* root) {
        if(root==NULL){
            return;
        }
        stack<TreeNode*> st;
        TreeNode *prev=NULL;
        st.push(root);
        TreeNode* node;
        while(!st.empty()){
          node=st.top();
          st.pop();
          if(node->right!=NULL){
            st.push(node->right);
          }
          if(node->left!=NULL){
            st.push(node->left);
          }
           if(prev!=NULL) {
              prev->left=NULL;
              prev->right=node;
          }
          prev=node;
        }
        
        
    }
};