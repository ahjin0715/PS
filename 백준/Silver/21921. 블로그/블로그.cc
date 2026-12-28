#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N, X;
	cin >> N >> X;
	vector<int> v(N + 1, 0), v2(N + 1, 0);
	for (int i{ 1 }; i < N + 1; i++) {
		int a;
		cin >> a;
		v[i] = a;
	}
	for (int i{ 1 }; i <= X; i++) {
		v2[i] = v[i] + v2[i - 1];
	}
	for (int i{ 1 }; i <= N - X; i++) {
		v2[X + i] = v2[X + i - 1] - v[i] + v[X + i];
	}

	int max = 0;
	int cnt = 1;
	for (int i{ 1 }; i < v2.size(); i++) {
		if (v2[i] > max) {
			max = v2[i];
			cnt = 1;
		}
		else if (v2[i] == max) {
			cnt++;
		}
	}
	if (max == 0) {
		cout << "SAD";
		return 0;
	}
	cout << max << "\n" << cnt;
}