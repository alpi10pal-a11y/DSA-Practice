#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data ;
    struct Node*Left ;
    struct Node*Right;
    Node(int val){
        data = val ;
        Left = Right = NULL;

    }
};

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->Left);
    preorder(root->Right);
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->Left);
    cout << root->data << " ";
    inorder(root->Right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->Left);
    postorder(root->Right);
    cout << root->data << " ";
}

int main(){
    struct Node*root = new Node(1);
    root -> Left = new Node(2);
    root -> Right = new Node (3);
    root-> Left->Right = new Node (4);

    cout << "Preorder: ";
    preorder(root);
    cout << "\nInorder: ";
    inorder(root);
    cout << "\nPostorder: ";
    postorder(root);
    cout << '\n';

    return 0;
 }

