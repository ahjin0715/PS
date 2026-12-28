#include<iostream>
#include<queue>
using namespace std;

int main() {
	int T;
	cin >> T;
	while (T--) {
		string str;
		cin >> str;
		int N;
		cin >> N;
		char c;
		deque<int> d;
		while (cin >> c) {
			if (c == ']') {
				break;
			}
			if ('0' <= c && c <= '9') {
				int x = c - '0';
				while (cin.peek() >= '0' && cin.peek() <= '9') {
					cin >> c;
					x = x * 10 + c - '0';
				}
				d.push_back(x);
			}
		}
		bool reverse = false;
		bool err = false;
		for (int i{ 0 }; i < str.size(); i++) {
			if (str[i] == 'R') {
				reverse = !reverse;
			}
			else if (str[i] == 'D') {
				if (d.empty()) {
					cout << "error\n";
					err = true;
					break;
				}
				if (reverse) {
					d.pop_back();
				}
				else {
					d.pop_front();
				}
			}
		}
		if (!err) {
			cout << "[";
			if (d.empty()) {
				cout << "]\n";
				continue;
			}
			int size = d.size() - 1;
			if (reverse) {
				for (int i{ 0 }; i < size; i++) {
					cout << d.back() << ",";
					d.pop_back();
				}
				cout << d.back() << "]\n";
			}
			else {
				for (int i{ 0 }; i < size; i++) {
					cout << d.front() << ",";
					d.pop_front();
				}
				cout << d.front() << "]\n";
			}
		}
		
		
	}
}