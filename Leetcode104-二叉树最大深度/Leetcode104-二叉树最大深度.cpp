#include<iostream>
using namespace std;

struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int MaxDepth(TreeNode* root) {
	if (root == nullptr) {
		return 0;
	}
	int l = MaxDepth(root->left);
	int r = MaxDepth(root->right);
	return (l > r ? l : r) + 1;
}

int main() {
	TreeNode* n3 = new TreeNode(3);
	TreeNode* n9 = new TreeNode(9);
	TreeNode* n20 = new TreeNode(20);
	TreeNode* n15 = new TreeNode(15);
	TreeNode* n7 = new TreeNode(7);

	n3->left = n9;
	n3->right = n20;
	n20->left = n15;
	n20->right = n7;

	cout << "根" << n3->val
		<< "左" << n3->left->val
		<< "右" << n3->right->val << endl;

	cout << "最大深度:" << MaxDepth(n3) << endl;

	TreeNode* single = new TreeNode(1);
	cout << "单节点" << MaxDepth(single) << endl;
	cout << "空树" << MaxDepth(nullptr) << endl;

	return 0;
}