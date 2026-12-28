#include<iostream>
#include<set>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	set<string> s;
	for (int i{ 0 }; i < N; i++) {
		string str;
		cin >> str;
		s.insert(str);
	}
	int cnt = 0;
	set<string> deudbojob;
	for (int i{ 0 }; i < M; i++) {
		string str;
		cin >> str;
		if (s.count(str)) {
			cnt++;
			deudbojob.insert(str);
		}
	}
	cout << cnt << "\n";
	for (auto name : deudbojob) {
		cout << name << "\n";
	}
}