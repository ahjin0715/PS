#include <iostream>
#include <map>
using namespace std;

int main() {
	int N;
	cin >> N;
	map<string, int, greater<string>> m;
	for (int i{ 0 }; i < N; i++) {
		string name, log;
		cin >> name >> log;
		if (log == "enter") {
			m[name] = 1;
		}
		else if (log == "leave") {
			m[name] = 0;
		}
	}
	for (auto p : m) {
		string key = p.first;
		int value = p.second;
		if (value == 1) {
			cout << key << "\n";
		}
	}
}