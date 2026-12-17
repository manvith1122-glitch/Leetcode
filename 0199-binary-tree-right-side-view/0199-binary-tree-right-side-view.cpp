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
        vector<int> order;
        right(root,order,0);
        return order;
    }
    void right(TreeNode* root,vector<int> &order,int level){
        if(root==NULL){
            return;
        }
        if(level==order.size()){
            order.push_back(root->val);
        }
        right(root->right,order,level+1);
        right(root->left,order,level+1);
    }
};