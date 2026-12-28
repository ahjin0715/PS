#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main() {
	int N;
	cin >> N;
	while (N--) {
		stack<char> st;
		string str;
		bool no = true;
		cin >> str;
		for (int i{ 0 }; i < str.length(); i++) {
			if (str[i] == '(') {
				st.push(str[i]);
			}
			else if (str[i] == ')') {
				if (st.empty()) {
					cout << "NO\n";
					no = false;
					break;
				}
				st.pop();
			}
		}
		if (!no) {
			continue;
		}
		else {
			if (st.empty()) {
				cout << "YES\n";
			}
			else {
				cout << "NO\n";
			}
		}
	}
}