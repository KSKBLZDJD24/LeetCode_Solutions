#include<iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
    Node() : data(0), next(nullptr) {}
    Node(int x) : data(x), next(nullptr) {}
};

Node* mergeTwoLists(Node*list1,Node*list2) {
	Node dummy;
	
	Node* tail = &dummy;

	while (list1 != nullptr && list2 != nullptr)
	{
		if (list1->data > list2->data) {
			tail->next = list2;
			list2 = list2->next;
		}
		
		else {
			tail->next = list1;
			list1 = list1->next;
		}
		tail = tail->next;
	}
	tail->next = (list1 != nullptr) ? list1 : list2;
	return dummy.next;
}

Node* build(const int* a, int n) {
    Node dummy;
    Node* tail = &dummy;
    for (int i = 0; i < n; ++i) {
        tail->next = new Node(a[i]);
        tail = tail->next;
    }
    return dummy.next;
}

void print(Node* head) {
    while (head != nullptr) {
        cout << head->data;
        if (head->next != nullptr) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int a[] = { 1, 2, 4 };
    int b[] = { 1, 3, 4 };
    Node* l1 = build(a, 3);
    Node* l2 = build(b, 3);

    cout << "list1: "; print(l1);
    cout << "list2: "; print(l2);

    Node* r = mergeTwoLists(l1, l2);
    cout << "merge: "; print(r);

    // 边界 1：一个空链表
    int c[] = { 0 };
    Node* one = build(c, 1);
    cout << "empty + 0: "; print(mergeTwoLists(nullptr, one));

    // 边界 2：两个都空
    cout << "empty + empty: "; print(mergeTwoLists(nullptr, nullptr));

    // 释放：只删结果链表，因为已合并成一个
    while (r != nullptr) {
        Node* t = r->next;
        delete r;
        r = t;
    }
    return 0;
}