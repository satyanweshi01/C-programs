#include <stdio.h>
#include <stdlib.h>

typedef struct t_node{
    int data;
    struct t_node* left;
    struct t_node* right;
}t_node;

t_node* createNode(int val);
t_node* insert(t_node *root, int val);
void preorder(t_node *root);
void inorder(t_node *root);
void postorder(t_node *root);

int main(void){
    // root node
    t_node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    preorder(root);
    printf("\n");
    inorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    
    return 0;
}

t_node* createNode(int val) {
    t_node *newNode = (t_node*)malloc(sizeof(t_node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

t_node* insert(t_node *root, int val) {
    if (root == NULL) {
        return createNode(val);
    }

    if (val < root->data) {
        root->left = insert(root->left, val);  
    } else if (val > root->data) {
        root->right = insert(root->right, val); 
    }

    return root;
}


void preorder(t_node *root) {
    if (root == NULL) return;   
    printf("%d ", root->data);  
    preorder(root->left);       
    preorder(root->right);     
}


void inorder(t_node *root) {
    if (root == NULL) return;
    inorder(root->left);        
    printf("%d ", root->data);  
    inorder(root->right);       
}


void postorder(t_node *root) {
    if (root == NULL) return;
    postorder(root->left);      
    postorder(root->right);     
    printf("%d ", root->data);  
}