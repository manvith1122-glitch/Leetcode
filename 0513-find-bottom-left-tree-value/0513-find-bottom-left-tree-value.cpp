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
    int findBottomLeftValue(TreeNode* root) {
        int n=root->val;
        int level=0;
        int maxlevel=0;
        left(root,n,level,maxlevel);
        return n;
    }
    void left(TreeNode* root,int &n,int level,int &maxlevel){
         if(root==NULL){
            return;
         }
         if(level>maxlevel){
            maxlevel=level;
            n=root->val;
         }
         left(root->left,n,level+1,maxlevel);
         left(root->right,n,level+1,maxlevel);
    }
};