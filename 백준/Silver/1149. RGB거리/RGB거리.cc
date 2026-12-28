#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<vector<int>> cost(N + 1, vector<int>(3));
	vector<vector<int>> dp(N + 1, vector<int>(3));
	for (int i = 1; i <= N; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		cost[i][0] = a;
		cost[i][1] = b;
		cost[i][2] = c;
	}
	dp[1][0] = cost[1][0];
	dp[1][1] = cost[1][1];
	dp[1][2] = cost[1][2];
	
	for (int i{ 2 }; i <= N; i++) {
		dp[i][0] = cost[i][0] + min(dp[i - 1][1], dp[i - 1][2]);
		dp[i][1] = cost[i][1] + min(dp[i - 1][0], dp[i - 1][2]);
		dp[i][2] = cost[i][2] + min(dp[i - 1][0], dp[i - 1][1]);
	}
	cout << min({ dp[N][0], dp[N][1], dp[N][2] });
	
}