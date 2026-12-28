#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<vector<bool>> v(N);
	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;
		for (int ii = 0; ii < N; ii++) {
			if (str[ii] == 'H') {
				v[i].push_back(false);
			}
			else {
				v[i].push_back(true);
			}
		}
	}
	int ans = 400;
	for (int mask = 0; mask < (1 << N); mask++) {
		int sum = 0;
		for (int col = 0; col < N; col++) {
			int cnt = 0;
			for (int row = 0; row < N; row++) {
				bool cur = v[row][col];
				if (mask & (1 << row)) {
					cur = !cur;
				}
				if (cur) {
					cnt++;
				}
			}
			sum += min(cnt, N - cnt);
			if (sum > ans) {
				break;
			}
		}
		ans = min(ans, sum);
	}
	cout << ans;
}