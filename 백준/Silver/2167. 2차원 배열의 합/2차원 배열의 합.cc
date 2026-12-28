#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(N + 1, vector<int>(M + 1, 0));
	for (int i{ 1 }; i <= N; i++) {
		for (int ii{ 1 }; ii <= M; ii++) {
			int a;
			cin >> a;
			v[i][ii] = a + v[i][ii - 1];
		}
	}
	int K;
	cin >> K;
	while (K--) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		int acc = 0;
		for (int i{ a }; i <= c; i++) {
			acc += v[i][d] - v[i][b - 1];
		}
		cout << acc << "\n";
	}
}