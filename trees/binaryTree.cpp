#include<iostream>
using namespace std;
struct node{
    int data;
    node* left;
    node* right;
    node(){
        data=0;
        left=NULL;
        right=NULL;
    }
    node(int v){
        data=v;
        left=NULL;
        right=NULL;
    }

};
node* insertBst(node* root, int value){
    if(root==NULL){
        return new node(value);
    }
    if(value<root->data){
        root->left=insertBst(root->left, value);
    }
    else{
        root->right=insertBst(root->right, value);
    }
    return root;
}
void postorder(node* root){
    if(root== NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<endl;
}

void inorder(node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<endl;
    inorder(root->right);
}
void preorder(node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<endl;
    preorder(root->left);
    preorder(root->right);
}
int main(){
    node* root=NULL;
    root= insertBst(root, 10);
    root =insertBst(root, 11);
    root=insertBst(root, 1);
    root=insertBst(root,25);
    root=insertBst(root, 3);
    cout<<"inorder traversal"<<endl;
    inorder(root);
    cout<<"postorder traversal"<<endl;
    postorder(root);
    cout<<"preorder traversal"<<endl;
    preorder(root);
    return 0;

}