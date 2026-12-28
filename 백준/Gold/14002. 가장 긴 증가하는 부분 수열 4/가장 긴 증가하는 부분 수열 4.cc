#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<pair<int, int>> dp(N, {0, -1});
	vector<int> A;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		A.push_back(a);
	}
	dp[0].first = 1;
	for (int i = 1; i < N; i++) {
		dp[i].first = 1;
		for (int ii = 0; ii < i; ii++) {
			if (A[i] > A[ii]) {
				dp[i].first = max(dp[ii].first + 1, dp[i].first);
				if (dp[i].first == dp[ii].first + 1) {
					dp[i].second = ii;
				}
			}
		}
	}
	int ans = 0;
	int cur;
	for (int i = 0; i < N; i++) {
		if (dp[i].first > ans) {
			ans = dp[i].first;
			cur = i;
		}
	}
	cout << ans << "\n";
	stack<int> st;
	while (cur != -1) {
		st.push(A[cur]);
		cur = dp[cur].second;
	}
	while (!st.empty()) {
		cout << st.top() << " ";
		st.pop();
	}


}