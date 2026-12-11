#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
	int n = nums.size();
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (nums[i] + nums[j] == target) {
				return { i,j };
			}
		}
	}
	return {};
}

int main() {
	vector<int> nums = { 2,7,11,15 };

	vector<int> r = twoSum(nums, 13);

	cout << r[0] << " " << r[1] << endl;

	return 0;
}