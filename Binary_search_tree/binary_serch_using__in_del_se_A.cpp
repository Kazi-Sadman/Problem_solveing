#include<iostream>
using namespace std;
struct Node
{
    int key;
    Node* left;
    Node* right;
};
struct Node* createNode(int key)
{
    Node* newNode = new Node();
    newNode->key = key;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
struct Node* InsertNode(struct Node* root, int key)
{
    if(root == NULL)
    {
        root = createNode(key);
    }
    else if(key <= root->key)
    {
        root->left = InsertNode(root->left, key);
    }
    else
    {
        root->right = InsertNode(root->right, key);
    }
    return root;
}
struct Node* FindMinData(struct Node* root)
{
	while(root->left != NULL)
    {
        root = root->left;
    }
	return root;
}
struct Node* DeleteAnode(struct Node *root, int key) {
	if(root == NULL)
    {
        return root;
    }
	else if(key < root->key)
    {
        root->left = DeleteAnode(root->left,key);
    }
	else if (key > root->key)
    {
        root->right = DeleteAnode(root->right,key);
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
			struct Node *temp = FindMinData(root->right);
			root->key = temp->key;
			root->right = DeleteAnode(root->right,temp->key);
		}
	}
	return root;
}
struct Node* NodeInsertion(struct Node* root, int key)
{
    if(root == NULL)
    {
        root = createNode(key);
    }
    else if(key <= root->key)
    {
        root->left = NodeInsertion(root->left, key);
    }
    else
    {
        root->right = NodeInsertion(root->right, key);
    }
    return root;
}
bool SearchData(Node* root, int key)
{
    if(root == NULL)return false;
    else if(key == root->key)
    {
        return true; /// if data is first node data
    }
    else if(key <= root->key)
    {
        return SearchData(root->left, key);
    }
    else
    {
        return SearchData(root->right, key);
    }
}
int main()
{
    Node *root = NULL;
    root = NodeInsertion(root ,45);
    root = NodeInsertion(root ,10);
    root = NodeInsertion(root ,32);
    root = NodeInsertion(root ,37);

    int key;
    cout  << "Enter a key " << endl;
    cin >> key;

    if(SearchData(root,key))
    {
        cout << "Found  the key" << endl;
    }
    else
    {
        cout << "The data is Not key" << endl;
    }
   root =  DeleteAnode(root,45);
}


