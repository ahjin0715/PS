#include<iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	int* dp = new int[N + 1];
	dp[1] = 1;
	if (N == 1) {
		cout << 1;
		return 0;
	}
	dp[2] = 2;
	for (int i = 3; i <= N; i++) {
		dp[i] = dp[i - 1] + dp[i - 2] % 10007;
	}
	cout << dp[N] % 10007;
	
}