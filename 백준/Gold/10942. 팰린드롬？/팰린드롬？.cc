#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int N;
	cin >> N;
	vector<int> v;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	vector<vector<bool>> dp(N, vector<bool>(N));
	for (int i = 0; i < N; i++) {
		dp[i][i] = true;
	}
	for (int i = 0; i < N-1; i++) {
		if (v[i] == v[i + 1]) {
			dp[i][i + 1] = true;
		}
	}
	for (int i = 3; i <= N; i++) {
		for (int ii = 0; ii + i - 1 < N; ii++) {
			int iii = ii + i - 1;
			if (v[ii] == v[iii] && dp[ii + 1][iii - 1]) {
				dp[ii][iii] = true;
			}
		}
	}
	int M;
	cin >> M;
	while (M--) {
		int S, E;
		cin >> S >> E;
		cout << dp[S - 1][E - 1] << "\n";
	}
}