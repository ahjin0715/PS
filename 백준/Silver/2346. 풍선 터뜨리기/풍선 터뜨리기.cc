#include<iostream>
#include<vector>
#include<list>
using namespace std;

class Entry {
public:
	int index;
	int value;
	Entry(int index, int value) {
		this->index = index;
		this->value = value;
	}
};

int main() {
	int N;
	cin >> N;
	list<Entry> v;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(Entry(i + 1, a));
	}
	list<Entry>::iterator it = v.begin();
	while (!v.empty()) {
		int plus = it->value;
		cout << it->index << " ";
		it = v.erase(it);
		if (it == v.end()) {
			it = v.begin();
		}
		if (v.empty()) {
			break;
		}
		if (plus > 0) {
			for (int i{ 1 }; i < plus; i++) {
				if (it == v.end()) {
					it = v.begin();
				}
				it++;
				if (it == v.end()) {
					it = v.begin();
				}
			}
		}
		else {
			for (int i{ 0 }; i < -plus; i++) {
				if (it == v.begin()) {
					it = v.end();
				}
				it--;

			}
		}
	}
	return 0;
}