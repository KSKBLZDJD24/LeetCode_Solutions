#include<iostream>
using namespace std;

struct TreeNode
{
	int val;
	TreeNode* left;
	TreeNode* right;

	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* invertTree(TreeNode* root) {
	if (root == nullptr) {
		return root;
	}

	TreeNode* code = root->left;
	root->left = root->right;
	root->right = code;

	invertTree(root->left);
	invertTree(root->right);

	return root;
}

void print(TreeNode* root) {
	if (root == nullptr) {
		return;
	}

	cout << root->val;
	print(root->left);
	print(root->right);

}

int main() {
	TreeNode* root = new TreeNode(4);
	root->left = new TreeNode(2);
	root->left->left = new TreeNode(7);
	root->left->right = new TreeNode(9);

	print(root);
	cout << "\n";
	
	invertTree(root);

	print(root);

	return 0;
}