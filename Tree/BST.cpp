
#include <iostream>
#include <vector>
using namespace std;
class TreeNode
{
    int size = 0;
    TreeNode *root = nullptr;

public:
    TreeNode *left;
    TreeNode *right;
    int data;

    TreeNode(int data)
    {
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }
    void search(TreeNode *root, TreeNode *node)
    {
        if (node->data > root->data)
        {
            if (root->right == nullptr)
            {
                root->right = node;
                size++;
                return;
            }
            else
            {
                search(root->right, node);
            }
        }
        else
        {
            if (root->left == NULL)
            {
                root->left = node;
                size++;
                return;
            }
            else
            {
                search(root->left, node);
            }
        }
    }

    void creatBST(vector<int> v, TreeNode *root1)
    {
        if (size >= v.size())
        {
            cout << "BST created" << endl;
            return;
        }
        if (size == 0)
        {
            root = root1;
            size++;
        }
        else
        {
            TreeNode *node = new TreeNode(v[size]);
            search(root, node);
        }

        creatBST(v, root);
    }
};
void inorder(TreeNode *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << "->";
    inorder(root->right);
}
int main()
{
    vector<int> v;
    v.push_back(4);
    v.push_back(2);
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(5);
    v.push_back(7);
    TreeNode *root = new TreeNode(v[0]);

    root->creatBST(v, root);
    inorder(root);
    return 0;
}
