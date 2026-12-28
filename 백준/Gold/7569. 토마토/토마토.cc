#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int dx[6] = { 1, -1, 0, 0, 0, 0 };
int dy[6] = { 0, 0, 1, - 1 , 0 , 0};
int dz[6] = { 0, 0, 0, 0, 1, -1 };

int main() {
	int N, M, H;
	cin >> M >> N >> H;
	vector<vector<vector<int>>> graph(N, vector<vector<int>>(M, vector<int>(H)));
	queue<tuple<int, int, int>> q;
	int a, b;
	for (int iii = 0; iii < H; iii++) {
		for (int i = 0; i < N; i++) {
			for (int ii = 0; ii < M; ii++) {
				cin >> graph[i][ii][iii];
				if (graph[i][ii][iii] == 1) {
					q.push({ i, ii, iii });
				}
			}
		}
	}
	while (!q.empty()) {
		auto [x, y ,z] = q.front();
		q.pop();

		for (int i = 0; i < 6; i++) {
			int nx = x + dx[i];
			int ny = y + dy[i];
			int nz = z + dz[i];
			if (nx >= 0 && nx < N && ny >= 0 && ny < M && nz>=0 && nz<H) {
				if (graph[nx][ny][nz] == 0) {
					graph[nx][ny][nz] = graph[x][y][z] + 1;
					q.push({ nx, ny, nz });
				}
			}
		}
	}
	int ans = 0;
	for (int iii = 0; iii < H; iii++) {
		for (int i = 0; i < N; i++) {
			for (int ii = 0; ii < M; ii++) {
				if (graph[i][ii][iii] == 0) {
					cout << -1;
					return 0;
				}
				else {
					ans = max(ans, graph[i][ii][iii]);
				}
			}
		}
	}
	
	cout << ans - 1;


}