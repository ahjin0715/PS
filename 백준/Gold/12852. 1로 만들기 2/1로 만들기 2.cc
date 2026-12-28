#include<iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	int* dp = new int[N + 1];
	dp[1] = 0;
	int* back = new int[N + 1];
	back[1] = 0;
	for (int i = 2; i <= N; i++) {
		dp[i] = dp[i - 1] + 1;
		back[i] = i - 1;
		if (i % 2 == 0) {
			if (dp[i] > dp[i / 2] + 1) {
				dp[i] = dp[i / 2] + 1;
				back[i] = i / 2;
			}
		}
		if (i % 3 == 0) {
			if (dp[i] > dp[i / 3] + 1) {
				dp[i] = dp[i / 3] + 1;
				back[i] = i / 3;
			}
		}
	}
	cout << dp[N] << "\n";
	int cur = N;
	while (cur != 0) {
		cout << cur << " ";
		cur = back[cur];
	}
	
}