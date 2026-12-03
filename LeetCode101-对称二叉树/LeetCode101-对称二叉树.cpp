#include<iostream>
using namespace std;

struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode(int x) : val(x) , left(nullptr) , right(nullptr) {}
};

bool isMirror(TreeNode* node, TreeNode* nodee) {
	if (node == nullptr && nodee == nullptr)
	{
		return true;
	}

	if (node == nullptr || nodee == nullptr)
	{
		return false;
	}

	if (node->val != nodee->val)
	{
		return false;
	}

	return isMirror(node->left, nodee->right) && isMirror(node->right, nodee->left);
}

bool isSymmetric(TreeNode* root) {
	if (root == nullptr) {
		return true;
	}
	return isMirror(root->left, root->right);
}

int main() {
    // 【对称的树】
    //        1
    //      /   \
    //     2     2
    //    / \   / \
    //   3  4  4  3
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(2);
    root1->left->left = new TreeNode(3);
    root1->left->right = new TreeNode(4);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(3);

    // 【不对称的树】
    //        1
    //      /   \
    //     2     2
    //      \     \
    //       3     3
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(2);
    root2->left->right = new TreeNode(3);
    root2->right->right = new TreeNode(3);

    cout << "root1 是否对称：" << (isSymmetric(root1) ? "是" : "否") << endl;
    cout << "root2 是否对称：" << (isSymmetric(root2) ? "是" : "否") << endl;

	return 0;
}