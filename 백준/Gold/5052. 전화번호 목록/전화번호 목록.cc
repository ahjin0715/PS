#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);
	int Test;
	cin >> Test;
	for (int t{ 0 }; t < Test; t++) {
		int N;
		cin >> N;
		bool match = false;
		vector<string> v(N);
		for (int i{ 0 }; i < N; i++) {
			cin >> v[i];
		}
		sort(v.begin(), v.end());
		for (int i{ 0 }; i < N-1; i++) {
			int cnt = 0;
			if (v[i].size() < v[i + 1].size()) {
				for (int ii{ 0 }; ii < v[i].size(); ii++) {
					if (v[i][ii] == v[i + 1][ii]) {
						cnt++;
					}
				}
				if (cnt == v[i].size()) {
					match = true;
					break;
				}
			}
		}
		if (match) {
			cout << "NO\n";
		}
		else {
			cout << "YES\n";
		}
	}
}