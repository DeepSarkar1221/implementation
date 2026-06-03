#include <iostream>

using namespace std;
class TreeNode
{
public:
    int data;
    TreeNode *left = nullptr;
    TreeNode *right = nullptr;
    TreeNode(int data)
    {
        this->data = data;
        TreeNode *left = nullptr;
        TreeNode *right = nullptr;
    }
};
void preOrder(TreeNode *root)
{

    if (root == nullptr)
        return;
    cout << root->data << "->";
    preOrder(root->left);

    preOrder(root->right);
}
void postOrder(TreeNode *root)
{


    
    if (root == nullptr)
        return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << "->";
}
void InOrder(TreeNode *root)
{

    if (root == nullptr)
        return;
    InOrder(root->right);
    cout << root->data << "->";
    InOrder(root->left);
}
int main()
{
    TreeNode *root = new TreeNode(10);

    // 2nd level//
    root->left = new TreeNode(20);
    root->right = new TreeNode(30);

    // 3rd level //
    root->left->left = new TreeNode(40);
    root->left->right = new TreeNode(50);
    root->right->left = new TreeNode(60);
    root->right->right = new TreeNode(70);

    // 4th level//
    root->left->left->left = new TreeNode(80);
    root->left->left->right = new TreeNode(90);
    root->right->right->right = new TreeNode(100);

    cout << "Inorder--->";
    InOrder(root);
    cout << endl;
    cout << "PreOrder";
    preOrder(root);
    cout << endl;
    cout << "PostOrder";
    postOrder(root);
    return 0;
}