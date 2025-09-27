#include<iostream>
using namespace std;
class BstNode
{
public:
    int data;
    BstNode* left;
    BstNode* right;
};
BstNode* createNewNode(int data)
{
    BstNode* newNode = new BstNode(); /// class name- variable name = new class name()
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
BstNode* Insert(BstNode* root, int data)
{
    if(root == NULL)
    {
        root = createNewNode(data);
    }
    else if(data <= root->data)
    {
        root->left = Insert(root->left, data); /// using recurtion
    }
    else
    {
        root->right = Insert(root->right, data);///recurtion -> call a function inside itself
    }
    return root;
}
bool Search(BstNode* root, int data)
{
    if(root == NULL)return false; /// if there is no node
    else if(data == root->data)return true; /// if data is first node data
    else if(data <= root->data)
    {
        return Search(root->left, data);
    }
    else
    {
        return Search(root->right, data);
    }
}
//Function to find minimum in a tree.
BstNode* FindMin(BstNode* root)
{
	while(root->left != NULL) root = root->left;
	return root;
}
BstNode* Delete(BstNode *root, int data) {
	if(root == NULL) return root;
	else if(data < root->data) root->left = Delete(root->left,data);
	else if (data > root->data) root->right = Delete(root->right,data);
	// Wohoo... I found you, Get ready to be deleted
	else {
		// Case 1:  No child
		if(root->left == NULL && root->right == NULL) {
			delete root;
			root = NULL;
		}
		//Case 2: One child
		else if(root->left == NULL) {
			struct BstNode *temp = root;
			root = root->right;
			delete temp;
		}
		else if(root->right == NULL) {
			struct BstNode *temp = root;
			root = root->left;
			delete temp;
		}
		// case 3: 2 children
		else {
			struct BstNode *temp = FindMin(root->right);
			root->data = temp->data;
			root->right = Delete(root->right,temp->data);
		}
	}
	return root;
}
int main()
{
    BstNode *root = NULL;
    root = Insert(root ,15);
    root = Insert(root ,10);
    root = Insert(root ,20);
    root = Insert(root ,25);

    ///Ask user to enter a number
    //root = Delete(root,15);
    int number;
    cout  << "Enter a number\n";
    cin >> number;

    if(Search(root,number) == true)cout << "Found\n";
    else cout << "Not Found\n";

}
