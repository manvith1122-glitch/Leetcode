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
    bool hasPathSum(TreeNode* root, int targetSum) {
         if(root==NULL){
            return false ;
        }
        int sum=0;
        bool ans=sumnum(root,targetSum,sum);
        return ans;
    }
    bool sumnum(TreeNode* root, int targetSum,int sum){
       if(root==NULL){
            return false ;
        }
        sum=sum+root->val;
        if(root->left==NULL && root->right==NULL){
            if(sum==targetSum){
                return true;
            }
        }
        bool lefttree=sumnum(root->left,targetSum,sum);
        bool rightree=sumnum(root->right,targetSum,sum);
        return lefttree || rightree;
    }
};