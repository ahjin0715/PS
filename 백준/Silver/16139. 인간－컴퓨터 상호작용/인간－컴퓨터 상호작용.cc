#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string str;
	cin >> str;
	vector<vector<int>> v(str.size() + 1, vector<int>(27, 0));
	for (int i{ 1 }; i <= str.size(); i++) {
		v[i] = v[i - 1];
		v[i][str[i-1] - 'a']++;
	}
	int N;
	cin >> N;
	while (N--) {
		char c;
		int a, b;
		cin >> c >> a >> b;
		cout << v[b + 1][c - 'a'] - v[a][c - 'a'] << "\n";
	}

}