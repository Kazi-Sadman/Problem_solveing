#include<iostream>
using namespace std;
struct Node
{
    int value;
    Node* left;
    Node* right;
};
struct Node* create_A_Node(int value)
{
    Node* new_Node = new Node();
    new_Node->value = value;
    new_Node->left = NULL;
    new_Node->right = NULL;
    return new_Node;
}
struct Node* Insert_A_Node(Node* root, int value)
{
    if(root == NULL)
    {
        root = create_A_Node(value);
    }
    else if(value <= root->value)
    {
        root->left = Insert_A_Node(root->left, value);
    }
    else
    {
        root->right = Insert_A_Node(root->right, value);
    }
    return root;
}
bool Search_A_Value(Node* root, int value)
{
    if(root == NULL)return false;
    else if(value == root->value)
    {
        return true; /// if data is first node data
    }
    else if(value <= root->value)
    {
        return Search_A_Value(root->left, value);
    }
    else
    {
        return Search_A_Value(root->right, value);
    }
}
struct Node* Find_Min_Value(struct Node* root)
{
	while(root->left != NULL)
    {
        root = root->left;
    }
	return root;
}
struct Node* Delete_A_Node(struct Node *root, int value) {
	if(root == NULL)
    {
        return root;
    }
	else if(value < root->value)
    {
        root->left = Delete_A_Node(root->left,value);
    }
	else if (value > root->value)
    {
        root->right = Delete_A_Node(root->right,value);
    }
	else {
		if(root->left == NULL && root->right == NULL) {
			delete root;
			root = NULL;
		}
		else if(root->left == NULL) {
			struct Node *temp = root;
			root = root->right;
			delete temp;
		}
		else if(root->right == NULL) {
			struct Node *temp = root;
			root = root->left;
			delete temp;
		}
		else {
			struct Node *temp = Find_Min_Value(root->right);
			root->value = temp->value;
			root->right = Delete_A_Node(root->right,temp->value);
		}
	}
	return root;
}

int main()
{
    Node *root = NULL;
    root = Insert_A_Node(root ,25);
    root = Insert_A_Node(root ,10);
    root = Insert_A_Node(root ,30);
    root = Insert_A_Node(root ,35);

    root = Delete_A_Node(root,10);

    int Value;
    cout  << "Enter a Value " << endl;
    cin >> Value;

    if(Search_A_Value(root,Value))
    {
        cout << "Found the value" << endl;
    }
    else
    {
        cout << "Not Found the value" << endl;
    }
}




