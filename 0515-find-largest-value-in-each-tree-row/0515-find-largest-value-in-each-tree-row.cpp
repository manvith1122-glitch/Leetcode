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
    vector<int> largestValues(TreeNode* root) {
        vector<int> order;
        if(root==NULL){
            return order;
        }
        int a;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            int maxval=INT_MIN;
           for(int i=0;i<size;i++){
            TreeNode* node=q.front(); 
            a=node->val;
            if(a>maxval){
                maxval=max(maxval,a);
            }
            q.pop();
            if(node->left!=NULL){
                q.push(node->left);
            }
             if(node->right!=NULL){
                q.push(node->right);
            }
           }
            order.push_back(maxval);
        }
        return order;
    }
};