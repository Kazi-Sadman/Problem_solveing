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
void find_min(BstNode*root)
{
    int mini = root->data;
    int maxi = root->data;
    while(root!= NULL)
    {
        if(root->data <= mini)
        {
            mini = root->data;
            root = root->left;
        }
    }
    cout << mini << endl;

}
void find_max(BstNode*root)
{
    int maxi = root->data;
    while(root!= NULL)
    {
        if(root->data >= maxi)
        {
            maxi = root->data;
            root = root->right;
        }
    }
    cout << maxi << endl;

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
    find_min(root);
    find_max(root);
}
