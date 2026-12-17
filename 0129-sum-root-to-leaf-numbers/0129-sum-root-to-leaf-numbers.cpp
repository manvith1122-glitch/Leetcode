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
    int sumNumbers(TreeNode* root) {
       int sum=0;
       int totalsum=0;
       sumnum(root,sum,totalsum);
       return totalsum;
    }
    void sumnum(TreeNode* root,int sum,int &totalsum){
        TreeNode* node=root;
        if(root==NULL){
            return;
        }
        sum=sum*10+root->val;
        if(root->left==NULL && root->right==NULL){
            totalsum=totalsum+sum;
        }
        sumnum(root->left,sum,totalsum);
        sumnum(root->right,sum,totalsum);
    }
};