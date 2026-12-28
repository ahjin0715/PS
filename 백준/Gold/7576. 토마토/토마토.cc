#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int dx[4] = { 1, -1, 0, 0 };
int dy[4] = { 0, 0, 1, - 1 };

int main() {
	int N, M;
	cin >> M >> N;
	vector<vector<int>> graph(N, vector<int>(M));
	queue<pair<int, int>> q;
	int a, b;
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < M; ii++) {
			cin >> graph[i][ii];
			if (graph[i][ii] == 1) {
				q.push({ i, ii });
			}
		}
	}
	while (!q.empty()) {
		auto front = q.front();
		q.pop();
		int x = front.first;
		int y = front.second;
		for (int i = 0; i < 4; i++) {
			int nx = x + dx[i];
			int ny = y + dy[i];
			if (nx >= 0 && nx < N && ny >= 0 && ny < M) {
				if (graph[nx][ny] == 0) {
					graph[nx][ny] = graph[x][y] + 1;
					q.push({ nx, ny });
				}
			}
		}
	}
	int ans = 0;
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < M; ii++) {
			if (graph[i][ii] == 0) {
				cout << -1;
				return 0;
			}
			else {
				ans = max(ans, graph[i][ii]);
			}
		}
	}
	cout << ans - 1;


}