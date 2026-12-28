#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main() {
	char buf[101];
	while (cin.getline(buf, 101)) {
		if (buf[0] == '.') {
			return 0;
		}
		stack<char> st;
		bool no = false;
		for (int i = 0; i < cin.gcount(); i++) {
			if (buf[i] == '[') {
				st.push(buf[i]);
			}
			else if (buf[i] == '(') {
				st.push(buf[i]);
			}
			else if (buf[i] == ']') {
				if (st.empty()) {
					no = true;
					cout << "no\n";
					break;
				}
				if (st.top() == '[') {
					st.pop();
				}
				else {
					no = true;
					cout << "no\n";
					break;
				}
			}
			else if (buf[i] == ')') {
				if (st.empty()) {
					no = true;
					cout << "no\n";
					break;
				}
				if (st.top() == '(') {
					st.pop();
				}
				else {
					no = true;
					cout << "no\n";
					break;
				}
			}
		}
		if (!no) {
			if (st.empty()) {
				cout << "yes\n";
			}
			else {
				cout << "no\n";
			}
		}
	}
}