#include<iostream>
#include<vector>
using namespace std;


int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<int> v(N);
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v[i] = a;
	}
	vector<int> dp(N);
	dp[0] = v[0];
	dp[1] = v[0] + v[1];
	dp[2] = max(v[0] + v[2], v[1] + v[2]);
	for (int i{ 3 }; i < N; i++) {
		dp[i] = max(v[i] + dp[i - 2], v[i] + v[i - 1] + dp[i - 3]);
	}
	cout << dp[N-1];

}