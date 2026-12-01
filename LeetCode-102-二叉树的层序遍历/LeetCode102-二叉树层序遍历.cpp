#include <iostream>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* make(int v)
{
    TreeNode* t = new TreeNode;
    t->val = v;
    t->left = nullptr;
    t->right = nullptr;
    return t;
}

void levelOrder(TreeNode* root)
{
    if (root == nullptr)
    {
        return;
    }

    TreeNode* q[10000];
    int head = 0;
    int tail = 0;

    q[tail] = root;
    tail++;

    while (head < tail)
    {
        int n = tail - head;

        for (int i = 0; i < n; i++)
        {
            TreeNode* node = q[head];
            head++;

            cout << node->val << " ";

            if (node->left != nullptr)
            {
                q[tail] = node->left;
                tail++;
            }

            if (node->right != nullptr)
            {
                q[tail] = node->right;
                tail++;
            }
        }

        cout << "| ";
    }

    cout << endl;
}

int main()
{
    TreeNode* n8 = make(8);
    TreeNode* n3 = make(3);
    TreeNode* n10 = make(10);
    TreeNode* n1 = make(1);
    TreeNode* n6 = make(6);
    TreeNode* n14 = make(14);
    TreeNode* n4 = make(4);
    TreeNode* n7 = make(7);
    TreeNode* n13 = make(13);

    n8->left = n3;
    n8->right = n10;

    n3->left = n1;
    n3->right = n6;

    n10->right = n14;

    n6->left = n4;
    n6->right = n7;

    n14->left = n13;

     //    8
     //   / \
     //  3   10
     // / \    \
     //1   6    14
     //   / \   /
     //  4   7 13
    levelOrder(n8);

    return 0;
}