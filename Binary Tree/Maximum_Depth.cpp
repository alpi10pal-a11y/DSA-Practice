#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    int val;
    TreeNode*left;
    TreeNode*right;
    TreeNode(int x){
        val = x;
        left = right = NULL;
    }
};
class Solution {
    public:
    int maxDepth(TreeNode* root){
        if(root == NULL) return 0;
        int lh = maxDepth(root->left);
        int rh = maxDepth(root ->right);
        return max(lh,rh)+1;
    }
};
 
int main(){
    TreeNode*root = new TreeNode(1);
    root->left = new TreeNode(2);
    root ->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root ->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);
    root->right->left = new TreeNode(7);
    Solution obj;
    cout<< " Maximum Depth or Height of Binary Tree is : "<< obj.maxDepth(root);
    return 0;
}