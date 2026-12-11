#include<iostream>
#include<string>
using namespace std;


bool isAnagram(string s , string t) {
	if (s.size() != t.size()) {
		return false;
	}

	int count[26] = { 0 };
	for (int i = 0; i < s.size(); i++) {
		count[s[i] - 'a']++;
	}
	for (int i = 0; i < t.size(); i++) {
		count[t[i] - 'a']--;
	}

	for (int k = 0; k < 26; k++) {
		if (count[k] != 0) {
			return false;
		}
	}
	return true;
}

int main() {
	cout << boolalpha;
	cout << isAnagram("anagram", "nagaram") << endl;   // true
	cout << isAnagram("rat", "car") << endl;           // false
	cout << isAnagram("ab", "ba") << endl;             // true
	cout << isAnagram("a", "ab") << endl;              // false（长度不同）
}