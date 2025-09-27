

#include<iostream>
using namespace std;

struct Node {
    int value;
    struct Node *left;
    struct Node *right;
};

void Preorder_Traverse(struct Node *root) {
    if(root == NULL) return;

    cout << " " << root->value;
    Preorder_Traverse(root->left);
    Preorder_Traverse(root->right);
}

void Inorder_Traverse(Node *root) {
    if(root == NULL) return;

    Inorder_Traverse(root->left);
    cout << " " << root->value;
    Inorder_Traverse(root->right);
}
void Postorder_Traverse(Node *root) {
    if(root == NULL) return;

    Postorder_Traverse(root->left);
    Postorder_Traverse(root->right);
    cout << " " << root->value;
}
Node* Insert_A_Node(Node *root,char value) {
    if(root == NULL) {
        root = new Node();
        root->value = value;
        root->left = root->right = NULL;
    }
    else if(value <= root->value)
        root->left = Insert_A_Node(root->left,value);
    else
        root->right = Insert_A_Node(root->right,value);
    return root;
}

int main() {

    Node* root = NULL;
    root = Insert_A_Node(root,15); root = Insert_A_Node(root,10);
    root = Insert_A_Node(root,17); root = Insert_A_Node(root,18);
    root = Insert_A_Node(root,8); root = Insert_A_Node(root,16);
    root = Insert_A_Node(root,11);

    cout<<"Preorder Travesr: ";
    Preorder_Traverse(root);
    cout<<endl;

    cout<<"Inorder Travese: ";
    Inorder_Traverse(root);
    cout<<endl;

    cout<<"Postorder Traverse: ";
    Postorder_Traverse(root);
    cout<<endl;
}

     /*
                15
               / \
              10   17
             / \  /  \
            8  11 16   18
*/
