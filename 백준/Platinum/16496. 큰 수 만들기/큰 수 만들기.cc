#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(string str1, string str2) {
	return str1 + str2 > str2 + str1;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<string> v;
	string str;
	for (int i = 0; i < N; i++) {
		cin >> str;
		v.push_back(str);
	}
	sort(v.begin(), v.end(), cmp);
	if (v[0] == "0") {
		cout << 0;
		return 0;
	}
	for (auto a : v) {
		cout << a;
	}
}