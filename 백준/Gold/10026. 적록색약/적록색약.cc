#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int dx[4] = { 1, -1, 0, 0 };
int dy[4] = { 0, 0, 1, -1 };

int N;
vector<vector<char>> graph;
vector<vector<bool>> visited;

vector<vector<bool>> strange_visited;

void bfs(int x, int y) {
	queue<pair<int, int>> q;
	q.push({ x, y });
	visited[x][y] = true;
	char color = graph[x][y];
	while (!q.empty()) {
		auto [nx, ny] = q.front();
		q.pop();
		for (int i = 0; i < 4; i++) {
			int ax = nx + dx[i];
			int ay = ny + dy[i];
			if (ax >= 0 && ax < N && ay >= 0 && ay < N) {
				if (!visited[ax][ay] && graph[ax][ay] == color) {
					visited[ax][ay] = true;
					q.push({ ax, ay });
				}
			}
		}
	}
}

void strange_bfs(int x, int y) {
	queue<pair<int, int>> q;
	q.push({ x, y });
	strange_visited[x][y] = true;
	char color = graph[x][y];
	while (!q.empty()) {
		auto [nx, ny] = q.front();
		q.pop();
		for (int i = 0; i < 4; i++) {
			int ax = nx + dx[i];
			int ay = ny + dy[i];
			if (ax >= 0 && ax < N && ay >= 0 && ay < N) {
				if (!strange_visited[ax][ay] && graph[ax][ay] == color) {
					strange_visited[ax][ay] = true;
					q.push({ ax, ay });
				}
			}
		}
	}

}

int main() {
	cin >> N;
	graph.resize(N, vector<char>(N));
	visited.resize(N, vector<bool>(N));
	strange_visited.resize(N, vector<bool>(N));
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			cin >> graph[i][ii];
		}
	}
	int cnt = 0;
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (!visited[i][ii]) {
				bfs(i, ii);
				cnt++;
			}
		}
	}
	cout << cnt << " ";
	cnt = 0;
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (graph[i][ii] == 'R') {
				graph[i][ii] = 'G';
			}
		}
	}
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (!strange_visited[i][ii]) {
				strange_bfs(i, ii);
				cnt++;
			}
		}
	}
	cout << cnt;
}