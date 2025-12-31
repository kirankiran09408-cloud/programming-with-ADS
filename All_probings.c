#include<stdio.h>
#include<stdlib.h>
struct Node {
	int data;
	struct Node *left,*right;
	int height;
};
int max(int a, int b) {
	return (a>b) ? a : b;
}
int height(struct Node*n) {
	if(n==NULL)
		return 0;
	return n->height;
}
struct Node* newNode(int key)
{
	struct Node*node =(struct Node*)malloc(sizeof(struct Node));
	node->data=key;
	node->left=node->right=NULL;
	node->height=1;
	return node;
}
struct Node* rightRotate(struct Node* y)
{
	struct Node* x=y->left;
	struct Node* T2=x->right;
	x->right=y;
	y->left=T2;
	y->height=max(height(y->left),height(y->right))+1;
	x->height=max(height(x->left),height(x->right))+1;
	return x;
}
struct Node* leftRotate(struct Node* x)
{
	struct Node* y=x->right;
	struct Node* T2=y->left;
	y->left=x;
	x->right=T2;
	y->height=max(height(x->left),height(x->right))+1;
	x->height=max(height(y->left),height(y->right))+1;
	return y;
}
int getBalance(struct Node* n){
	if(n==NULL)
	   return 0;
	return height(n->left) - height(n->right);
}
struct Node* insert (struct Node* node,int key){
	if (node == NULL)
	   return newNode(key);
	if(key < node->data)
	   node->left = insert(node->left,key);
	else if(key > node->data)
	   node->right = insert(node->right,key);
	else
	   return node;
	node->height = 1+max(height(node->left ),height(node->right));
	int balance = getBalance(node);
	if(balance>1 && key < node->left->data)
	   return rightRotate(node);
	if(balance> -1 && key < node->right->data)
	   return leftRotate(node);
	if (balance > 1 && key>node->left->data ) {
		node->left = leftRotation(node->left);
		return rightRotation(node);
    }
	if (balance > -1 && key>node->right->data ) {
		node->right = rightRotation(node->right);
		return leftRotation(node);
    }
 	return node;
}
struct Node* search(struct Node* root, int key) {
	if(root == NULL || root->data == key)
		return root;
	if (key < root->data data)
		return search(root->left, key);
	return search(root->right, key);
}
struct Node* minValueNode(struct Node* node) {
	struct Node* current = node;
	while(current->left != NULL)
		current = current->left;
	return current;
}
struct Node* deleteNode(struct Npde* root, int key) {
	if(root== NULL)
		return root;
}
