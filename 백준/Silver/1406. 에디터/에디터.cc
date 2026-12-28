#include<iostream>
#include<list>
using namespace std;

int main() {
	string str;
	cin >> str;
	list<char> li;
	for (int i{ 0 }; i < str.size(); i++) {
		li.push_back(str[i]);
	}
	list<char>::iterator it;
	it = li.end();
	int N;
	cin >> N;
	for (int i{ 0 }; i < N; i++) {
		char c;
		cin >> c;
		if (c == 'L') {
			if (it == li.begin()) {
				continue;
			}
			it--;
		}
		else if (c == 'D') {
			if (it == li.end()) {
				continue;
			}
			it++;
		}
		else if (c == 'B') {
			if (it == li.begin()) {
				continue;
			}
			it--;
			it = li.erase(it);
		}
		else if (c == 'P') {
			char ch;
			cin >> ch;
			li.emplace(it, ch);
		}
	}
	for (auto n = li.begin(); n != li.end();++n) {
		cout << *n;
	}
}