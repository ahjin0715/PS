#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<int> dp(N);
	int a;
	cin >> a;
	dp[0] = a;
	for (int i = 1; i < N; i++) {
		cin >> a;
		dp[i] = max(dp[i - 1] + a, a);
	}
	sort(dp.begin(), dp.end());
	cout << dp[N-1];
	
}