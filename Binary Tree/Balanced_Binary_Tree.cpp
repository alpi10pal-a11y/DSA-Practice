#include<bits/stdc++.h>
using namespace std;
struct TreeNode{
    int val ;
    TreeNode*left;
    TreeNode*right;
    TreeNode(int x){
        val = x;
        left = right = NULL;
    }
};

 class Solution{
    public:
    bool isBalanced(TreeNode* root){
        return dfsHeight(root) != -1;
    }
    int dfsHeight(TreeNode* root){
        if(root == NULL) return 0;
        int leftHeight = dfsHeight(root->left);
        if(leftHeight == -1) return -1;
        int rightHeight = dfsHeight(root->right);
        if(rightHeight == -1) return -1;
        if(abs(leftHeight - rightHeight) >1) return -1;
        return max(leftHeight,rightHeight) + 1;

    }
 }; 

void preorder(TreeNode* root){
    if(root == NULL) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(TreeNode* root){
    if(root == NULL) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

void postorder(TreeNode* root){
    if(root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}

void bfs(TreeNode* root){
    if(root == NULL) return;
    queue<TreeNode*> nodes;
    nodes.push(root);
    while(!nodes.empty()){
        TreeNode* current = nodes.front();
        nodes.pop();
        cout << current->val << " ";
        if(current->left != NULL) nodes.push(current->left);
        if(current->right != NULL) nodes.push(current->right);
    }
}

int maxDepth(TreeNode* root){
    if(root == NULL) return 0;
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}

 int main(){
    TreeNode*root = new TreeNode(1);
    root ->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    Solution obj;
    if(obj.isBalanced(root)){
        cout<<"the Binary tree is balanced"<<endl;
    } else {
        cout<<"the Binary tree is not balanced"<<endl;
    }

    cout << "Preorder: ";
    preorder(root);
    cout << "\nInorder: ";
    inorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << "\nBFS (level order): ";
    bfs(root);
    cout << "\nMaximum depth: " << maxDepth(root) << '\n';

     return 0;
 }