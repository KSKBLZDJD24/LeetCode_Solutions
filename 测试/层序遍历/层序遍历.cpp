#include<iostream>
using namespace std;

struct tree {
	int val;
	tree* left;
	tree* right;
};

tree* make(int v) {
	tree* t = new tree;
	t->val = v;
	t->left = nullptr;
	t->right = nullptr;
	return t;
}

void cengxu(tree* root) {
	if (root == nullptr) {
		return;
	}

	tree* q[100];
	int head = 0;
	int tail = 0;

	q[tail] = root;
	tail++;

	while (head < tail) {
		int n = tail - head;

		for (int i = 0; i < n; i++) {
			tree* node = q[head];
			head++;

			cout << node->val << " ";

			if (node->left != nullptr) {
				q[tail] = node->left;
				tail++;
			}

			if (node->right != nullptr) {
				q[tail] = node->right;
				tail++;
			}
		}
		cout << endl;
	}
}


int main() {
	tree* n8 = make(8);
	tree* n3 = make(3);
	tree* n10 = make(10);
	tree* n1 = make(1);
	tree* n6 = make(6);
	tree* n14 = make(14);
	tree* n4 = make(4);
	tree* n7 = make(7);
	tree* n13 = make(13);

	n8->left = n3;
	n8->right = n10;

	n3->left = n1;
	n3->right = n6;

	n10->right = n14;

	n6->left = n4;
	n6->right = n7;

	n14->left = n13;

	cengxu(n8);

	return 0;
}