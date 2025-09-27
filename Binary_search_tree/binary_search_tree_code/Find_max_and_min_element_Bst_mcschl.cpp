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
int FindMin(BstNode*root)
{
    if(root == NULL)
    {
        cout << "Error: Tree is empty\n";
        return -1;
    }
    while(root->left != NULL)
    {
        root = root->left;
    }
    return root->data;
}
int FindMax(BstNode*root)
{
    if(root == NULL)
    {
        cout << "Error: Tree is empty\n";
        return -1;
    }
    while(root->right != NULL)
    {
        root = root->right;
    }
    return root->data;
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
int main()
{
    BstNode *root = NULL;
    root = Insert(root ,15);
    root = Insert(root ,10);
    root = Insert(root ,20);
    root = Insert(root ,25);
    root = Insert(root ,17);
    root = Insert(root ,8);
    root = Insert(root ,12);

   int mini = FindMin(root);
   cout << mini << endl;

   int maxi = FindMax(root);
   cout << maxi << endl;
}
