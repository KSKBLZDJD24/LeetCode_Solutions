#include<iostream>
using namespace std;

struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
};

bool change(TreeNode* node, TreeNode* nodee) {
	if (node == nullptr && nodee == nullptr)
	{
		return true;
	}

	else if (node == nullptr || nodee == nullptr)
	{
		return false;
	}

	else if (node->val != nodee->val)
	{
		return false;
	}

	return change(node->left, nodee->right) && change(node->right, nodee->left);
}