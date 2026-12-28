#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);

	int N, M;
	cin >> N >> M;
	vector<vector<int>> acc(N+1, vector<int>(N+1, 0));
	for (int i{ 1 }; i <= N; i++) {
		for (int ii{ 1 }; ii <= N; ii++) {
			int a;
			cin >> a;
			acc[i][ii] = acc[i-1][ii] + acc[i][ii - 1] -acc[i-1][ii-1] + a;
		}
	}
	for (int i{ 0 }; i < M; i++) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;		
		cout << acc[x2][y2]-acc[x1-1][y2]-acc[x2][y1-1]+acc[x1-1][y1-1] << "\n";

	}
}