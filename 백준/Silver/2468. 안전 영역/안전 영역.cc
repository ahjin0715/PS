#include<iostream>
#include<vector>
using namespace std;

int N;


vector<vector<int>> g;
vector<vector<bool>> graph;
vector<vector<bool>> visited;

int dr[4] = { -1, 1, 0, 0 };
int dc[4] = { 0, 0, -1, 1 };

void dfs(int r, int c) {
	visited[r][c] = true;
	for (int i{ 0 }; i < 4; i++) {
		int newr = r + dr[i], newc = c + dc[i];
		if (newr < 0 || newr >= N || newc < 0 || newc >= N) {
			continue;
		}
		if (!graph[newr][newc]) {
			continue;
		}
		if (visited[newr][newc]) {
			continue;
		}
		dfs(newr, newc);
	}
}

int cc() {
	int cnt = 0;
	visited.assign(N, vector<bool>(N, false));
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (graph[i][ii]&&!visited[i][ii]) {
				cnt++;
				dfs(i, ii);
			}
		}
	}
	return cnt;
}

int main() {
	cin >> N;
	g.assign(N, vector<int>(N, 0));
	int highest = 0;
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			int a;
			cin >> a;
			if (a > highest) {
				highest = a;
			}
			g[i][ii] = a;
		}
	}
	int answer = 0;
	for (int height{ 0 }; height <= highest; height++) {
		graph.assign(N, vector<bool>(N, 0));
		for (int i{ 0 }; i < N; i++) {
			for (int ii{ 0 }; ii < N; ii++) {
				if (g[i][ii] > height) {
					graph[i][ii] = true;
				}
			}
		}
		answer = max(answer, cc());

	}
	cout << answer;

}