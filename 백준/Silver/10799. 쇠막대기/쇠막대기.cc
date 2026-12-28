#include<iostream>
#include<stack>
using namespace std;

int main() {
	string str;
	cin >> str;
	stack<char> st;
	int cnt = 0;
	for (int i{ 0 }; i < str.size(); i++) {
		if (str[i] == '(') {
			st.push(str[i]);
			if (str[i + 1] == ')') {
				st.pop();
				cnt += (int)st.size();
				i++;
				continue;
			}
		}
		if (str[i] == ')') {
			st.pop();
			cnt++;
		}
		
	}
	cout << cnt;
}