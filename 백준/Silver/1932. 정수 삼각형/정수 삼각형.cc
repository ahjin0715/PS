#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<vector<int>> dp(N + 1);
	vector<vector<int>> tri(N + 1);
	for (int i = 1; i <= N; i++) {
		for (int ii = 0; ii < i; ii++) {
			int a;
			cin >> a;
			tri[i].push_back(a);
		}
	}
	dp[1].push_back(tri[1][0]);
	for (int i = 2; i <= N; i++) {
		for (int ii = 0; ii < i; ii++) {
			if (ii == 0) {
				dp[i].push_back(dp[i-1][0] + tri[i][0]);
			}
			else if (ii == i - 1) {
				dp[i].push_back(dp[i - 1][ii - 1] + tri[i][ii]);
			}
			else {
				dp[i].push_back(max(dp[i - 1][ii - 1], dp[i - 1][ii]) + tri[i][ii]);
			}
		}
	}
	int max = 0;
	for (auto a : dp[N]) {
		if (a > max) {
			max = a;
		}
	}
	cout << max;
	
}