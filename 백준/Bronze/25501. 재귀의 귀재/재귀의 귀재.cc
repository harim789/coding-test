#include <iostream>
#include <vector>
using namespace std;

int cnt = 0;

int isPalindrome(string s, int l, int r) {
	cnt++;

	if (l < r) {
		if (s[l] != s[r]) {
			return 0;
		}

		l++;
		r--;

		return isPalindrome(s, l, r);
	} else {
		return 1;
	}
}

int main() {
	int n;
	cin >> n;

	vector<string> v(n);

	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		v[i] = s;

		cnt = 0;
		int isTrue = isPalindrome(s, 0, s.length() - 1);

		cout << isTrue << ' ' << cnt << endl;
	}
}