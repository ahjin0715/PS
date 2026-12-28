#include<iostream>
#include<set>
using namespace std;

int main() {
	int T;
	cin >> T;
	for (int t{ 0 }; t < T; t++) {
		int N;
		cin >> N;
		multiset<int> ms;
		for (int i = 0; i < N; i++) {
			string str;
			cin >> str;
			if (str == "I") {
				int a;
				cin >> a;
				ms.emplace(a);
			}
			else if (str == "D") {
				int a;
				cin >> a;
				if (!ms.empty()) {
					if (a == 1) {
						multiset<int>::iterator it = ms.end();
						--it;
						ms.erase(it);
					}
					else {
						multiset<int>::iterator it = ms.begin();
						ms.erase(it);
					}
				}
			}
		}
		if (ms.empty()) {
			cout << "EMPTY" << "\n";
		}
		else if (ms.size() == 1) {
			cout << *ms.begin() << " " << *ms.begin() << "\n";
		}
		else {
			multiset<int>::iterator it = ms.end();
			--it;
			cout << *it << " " << *ms.begin() << "\n";

		}
	}
}