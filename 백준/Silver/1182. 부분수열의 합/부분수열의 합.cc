#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N, S;
	cin >> N >> S;
	vector<int> v(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	int cnt = 0;
	for (int mask{ 1 }; mask < (1 << N); mask++) {
		int sum = 0;
		for (int i{ 0 }; i < N; i++) {
			if (mask & (1 << i)) {
				sum += v[i];
			}
		}
		if (sum == S) {
			cnt++;
		}
	}
	cout << cnt;
}