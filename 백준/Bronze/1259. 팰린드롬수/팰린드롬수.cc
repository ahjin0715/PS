#include<iostream>
using namespace std;

int main() {
	string str;
	while (cin>>str) {
		if (str == "0") {
			return 0;
		}
		int cnt = 0;
		for (int i{ 0 }; i < str.size()/2; i++) {
			if (str[i] == str[str.size() - 1 - i]) {
				cnt++;
			}
			else {
				cout << "no\n";
				break;
			}
		}
		if (cnt == str.size() / 2) {
			cout << "yes\n";
		}
	}
}