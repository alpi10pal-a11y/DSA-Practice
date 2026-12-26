#include<bits/stdc++.h>
using namespace std;

struct TreeNode{
    int val;
    TreeNode*left;
    TreeNode*right;
    TreeNode(int x){
        val= x;
        left = right = NULL;
    }
};

class Solution {
    public:
    vector<vector<int>> levelOrder(TreeNode* root){
        vector<vector<int>> ans;
        if(root == NULL) return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            vector<int>level;
            for(int i =0;i<size;i++){
                TreeNode*node = q.front();
                q.pop();
                if(node->left!= NULL) q.push(node->left);
                if(node->right!= NULL) q.push(node->right);
                level.push_back(node->val);
            
            }
            ans.push_back(level);
        }
    return ans;
    }

    int maxDepth(TreeNode* root){
        if(root == NULL) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }
};

int main(){
    TreeNode*root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

     Solution obj;
     vector<vector<int>> result = obj.levelOrder(root);
     for(auto level : result){
        for(auto node : level){
            cout<<node<<" ";
        }
        cout<<endl;
     }
     cout<<"Maximum depth: "<<obj.maxDepth(root)<<endl;
      return 0;
}
