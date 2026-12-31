#include <iostream>
#include <string>
using namespace std;

int main() {
	int arr[4] = {0};

	int n;
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		string s;
		int x;
		cin >> s >> x;

		if (s == "STRAWBERRY") {
			arr[0] += x;
		} else if (s == "BANANA") {
			arr[1] += x;
		} else if (s == "LIME") {
			arr[2] += x;
		} else {
			arr[3] += x;
		}
	}

	bool isExist = false;
	for (int i = 0; i < 4; i++) {
		if (arr[i] == 5) {
			isExist = true;
		}
	}

	if (isExist) {
		cout << "YES" << '\n';
	} else {
		cout << "NO" << '\n';
	}
}