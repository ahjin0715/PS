#include<iostream>
#include<vector>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	vector<int> v(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	int max = 0;
	for (int i{ 0 }; i < N-2; i++) {
		for (int ii{ i + 1 }; ii < N-1; ii++) {
			for (int iii{ ii + 1 }; iii < N; iii++) {
				int sum = v[i] + v[ii] + v[iii];
				if (sum > M) {
					continue;
				}
				if (sum > max) {
					max = sum;
				}
			}
		}
	}
	cout << max;
}