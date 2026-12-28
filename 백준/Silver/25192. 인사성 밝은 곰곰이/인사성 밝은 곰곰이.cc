#include<iostream>
#include<set>
using namespace std;

int main() {
	int N;
	cin >> N;
	int count = 0;
	set<string> s;

	for (int i{ 0 }; i < N; i++) {
		string str;
		cin >> str;
		if (str == "ENTER") {
			if (!s.empty()) {
				count += s.size();
			}
			s = {};
		}
		else {
			s.insert(str);
		}
	}
	count += s.size();
	cout << count;
}