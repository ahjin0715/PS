#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, K;
	cin >> N >> K;
	vector<int> v(N + 1, 0);
	for (int i{ 1 }; i <= N; i++) {
		int a;
		cin >> a;
		v[i] = v[i - 1] + a;
	}
	int max = -10000001;
	for (int i{ K }; i <= N; i++) {
		int a = v[i] - v[i - K];
		if (a > max) {
			max = a;
		}

	}
	cout << max;
}