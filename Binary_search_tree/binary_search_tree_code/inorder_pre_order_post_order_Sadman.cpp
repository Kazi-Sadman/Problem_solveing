
#include<iostream>
using namespace std;

class BstNode {
public:
	char data;
	struct BstNode *left;
	struct BstNode *right;
};
void Preorder(BstNode *root) {

	if(root == NULL) return;
    cout <<" " << root->data;
	Preorder(root->left);
	Preorder(root->right);
}

void Inorder(BstNode *root) {
	if(root == NULL) return;

	Inorder(root->left);
	cout <<" " << root->data;
	Inorder(root->right);
}

void Postorder(BstNode *root) {
	if(root == NULL) return;

	Postorder(root->left);
	Postorder(root->right);
	cout <<" " << root->data;
}

BstNode* Insert(BstNode *root,char data) {
	if(root == NULL) {
		root = new BstNode();
		root->data = data;
		root->left = root->right = NULL;
	}
	else if(data <= root->data)
		root->left = Insert(root->left,data);
	else
		root->right = Insert(root->right,data);
	return root;
}

int main() {
	/*Code To Test the logic
	  Creating an example tree
                W
			   / \
			  B   Y
			 / \  /\
			A   C X Z
    */
	BstNode* root = NULL;
	root = Insert(root,'W');
	root = Insert(root,'B');
	root = Insert(root,'Y');
	root = Insert(root,'A');
	root = Insert(root,'C');
    root = Insert(root,'X');
    root = Insert(root,'Z');

	//Print Nodes in Preorder.
	cout<<"Preorder: ";
	Preorder(root);
	cout<<"\n";
	//Print Nodes in Inorder
	cout<<"Inorder: ";
	Inorder(root);
	cout<<"\n";
	//Print Nodes in Postorder
	cout<<"Postorder: ";
	Postorder(root);
	cout<<"\n";
}
