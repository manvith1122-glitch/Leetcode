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
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        int sum=0;
        vector<vector<int>> ans;
        vector<int> order;
        sumnum(root,targetSum,sum,ans,order);
        return ans;
    }
     void sumnum(TreeNode* root, int targetSum,int sum,vector<vector<int>>& ans, vector<int> &order){

        if(root==NULL){
            return;
        }
        sum=sum+root->val;
        order.push_back(root->val);
           if(root->left==NULL && root->right==NULL) {
             if(sum==targetSum){
                ans.push_back(order);
             }
           }
        sumnum(root->left,targetSum,sum,ans,order);
        sumnum(root->right,targetSum,sum,ans,order);
        order.pop_back();
    }
};