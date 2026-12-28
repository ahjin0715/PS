#include<iostream>
#include<list>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(nullptr);
	string sentence, bomb;
	cin >> sentence >> bomb;
	list<char> li;
	for (int i{ 0 }; i < sentence.size(); i++) {
		li.push_back(sentence[i]);
		if (li.size() >= bomb.size()) {
			list<char>::iterator it = li.end();
			for (int ii{ 0 }; ii < bomb.size(); ii++) {
				--it;
			}
			bool match = true;
			for (int ii{ 0 }; ii < bomb.size(); ii++) {
				if (*it != bomb[ii]) {
					match = false;
					break;
				}
				++it;
			}
			if (match) {
				for (int ii{ 0 }; ii < bomb.size(); ii++) {
					li.pop_back();
				}
			}
		}
	}
	if (li.empty()) {
		cout << "FRULA";
	}
	else {
		for (auto n : li) {
			cout << n;
		}
	}
}