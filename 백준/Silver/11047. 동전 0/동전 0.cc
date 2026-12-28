#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N, K;
	cin >> N >> K;
	vector<int> v(N, 0);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	int cnt = 0;
	for (int i{ N - 1 }; i >= 0; i--) {
		while (v[i] <= K) {
			K -= v[i];
			cnt++;
		}
	}
	cout << cnt;
}