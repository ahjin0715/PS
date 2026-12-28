#include<iostream>
using namespace std;

int main() {
	string str;
	cin >> str;
	int ans = 0;
	bool plus = true;
	for (int i{ 0 }; i < str.size(); i++) {
		int num = 0;
		while (str[i] >= '0' && str[i] <= '9') {
			num =10*num + str[i] - '0';
			i++;
		}
		if (plus) {
			ans += num;
		}
		else {
			ans -= num;
		}
		if (str[i] == '-') {
			plus = false;
		}
	}
	cout << ans;
}