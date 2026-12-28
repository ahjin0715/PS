#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;

int dx[4] = { 1, -1, 0, 0 };
int dy[4] = { 0, 0, 1, -1 };

int M, N, K;
vector<vector<int>> g;

int cnt;

void dfs(int x, int y) {
	g[x][y] = 2;
	for (int i = 0; i < 4; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx >= 0 && nx < N && ny >= 0 && ny < M) {
			if (g[nx][ny] == 1) {
				dfs(nx, ny);
			}
		}
	}
}


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int T;
	cin >> T;
	while (T--) {
		cin >> M >> N >> K;
		g = vector<vector<int>>(N, vector<int>(M));
		while (K--) {
			int a, b;
			cin >> a >> b;
			g[b][a] = 1;
		}
		cnt = 0;
		for (int i = 0; i < N; i++) {
			for (int ii = 0; ii < M; ii++) {
				if (g[i][ii] == 1) {
					dfs(i, ii);
					cnt++;
				}
			}
		}
		cout << cnt << "\n";
	}
	
}