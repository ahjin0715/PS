#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);

	string str1, str2;
	getline(cin, str1);
	getline(cin, str2);
	int cnt = 0;
	for (int i = 0; i < str1.size(); i++) {
		bool ok = true;
		for (int ii = 0; ii < str2.size(); ii++) {
			if (i + ii >= str1.size()) {
				ok = false;
				break;
			}
			if (str1[i+ii] != str2[ii]) {
				ok = false;
				break;
			}
		}
		if (ok) {
			cnt++;
			i += str2.size()-1;
		}
	}
	cout << cnt;
	
}