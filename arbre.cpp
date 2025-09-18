#include<iostream>

using namespace std;

struct node {
    int data;
    node *left = NULL;
    node *right = NULL;
}
node* creatnode(node *root , int data) {
    root = (node *)malloc(sizeof(node));
    root->data = data;
    root->left = NULL;
    root->right = NULL;
    return root;
}

void AddNode(node *root , int data) {
    struct node *newnode = NULL;
    newnode = creatnode(newnode , data);
    if(root == NULL){
        root = newnode;
    }
    while(root != NULL){
        if(root->data <= newdata->data){
            if(root->left != NULL){
                root = root->left;
            }else{
                root->left = newnode; 
            }
        }else {
            if(root->right != NULL){
                root = root->right;
            }else {
                root->right = newnode;
            }
        }
    }
}


int main(){

    struct node* root = NULL;
    int data;
    cout<<"Enter your data number"<<endl;
    cin>>data;
    creatnode(root , 20);



    return 0;
}