#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(N + 1, vector<int>(N+1, 0));
	for (int i{ 1 }; i < N + 1; i++) {
		for (int ii{ 1 }; ii < N + 1; ii++) {
			int a;
			cin >> a;
			v[i][ii] = v[i][ii - 1] + a;
		}
	}
	for (int i{ 0 }; i < M; i++) {
		int w;
		cin >> w;
		if (w == 0) {
			int a, b, c;
			cin >> a >> b >> c;
			int back = v[a][b] - v[a][b - 1];
			for (int ii{ b }; ii <= N; ii++) {
				v[a][ii] = v[a][ii] - back + c;
			}
		}
		else {
			int a, b, c, d;
			cin >> a >> b >> c >> d;
			int sum = 0;
			for (int ii{ a }; ii <= c; ii++) {
				sum += v[ii][d] - v[ii][b - 1];
			}
			cout << sum << "\n";
		}
	}
}