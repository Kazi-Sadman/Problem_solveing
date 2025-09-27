#include<iostream>
using namespace std;

struct Node {
	char value;
	struct Node *left;
	struct Node *right;
};

void PreorderTraverse(struct Node *root) {
	if(root == NULL) return;

	printf("%c ",root->value);
	PreorderTraverse(root->left);
	PreorderTraverse(root->right);
}

void InorderTraverse(Node *root) {
	if(root == NULL) return;

	InorderTraverse(root->left);
	printf("%c ",root->value);
	InorderTraverse(root->right);
}
void PostorderTraverse(Node *root) {
	if(root == NULL) return;

	PostorderTraverse(root->left);
	PostorderTraverse(root->right);
	printf("%c ",root->value);
}
Node* Insert(Node *root,char value) {
	if(root == NULL) {
		root = new Node();
		root->value = value;
		root->left = root->right = NULL;
	}
	else if(value <= root->value)
		root->left = Insert(root->left,value);
	else
		root->right = Insert(root->right,value);
	return root;
}

int main() {
      /*
                F
			   / \
			  D   J
			 / \   \
			B  E   K
    */
	Node* root = NULL;
	root = Insert(root,'F'); root = Insert(root,'D');
	root = Insert(root,'J'); root = Insert(root,'K');
	root = Insert(root,'B'); root = Insert(root,'E');
	cout<<"Preorder Travesr: ";
	PreorderTraverse(root);
	cout<<endl;

	cout<<"Inorder Travese: ";
	InorderTraverse(root);
	cout<<endl;

	cout<<"Postorder Traverse: ";
	PostorderTraverse(root);
	cout<<endl;
}

