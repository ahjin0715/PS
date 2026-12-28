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
	vector<int> A;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		A.push_back(a);
	}
	dp[0] = A[0];
	for (int i = 1; i < N; i++) {
		dp[i] = A[i];
		for (int ii = 0; ii < i; ii++) {
			if (A[i] > A[ii]) {
				dp[i] = max(dp[ii] + A[i], dp[i]);
			}
		}
	}
	int ans = 0;
	for (int i = 0; i < N; i++) {
		if (dp[i] > ans) {
			ans = dp[i];
		}
	}
	cout << ans;
	
}