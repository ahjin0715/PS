#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int N;
vector<vector<bool>> g;
vector<bool> dvisited;
vector<bool> bvisited;

void dfs(int start) {
	dvisited[start] = true;
	cout << start << " ";
	for (int i{ 1 }; i <= N; i++) {
		if (g[start][i]&&!dvisited[i]) {
			dfs(i);
		}
	}
}

void bfs(int start) {
	bvisited[start] = true;
	queue<int> q;
	q.push(start);
	while (!q.empty()) {
		int t = q.front();
		q.pop();
		cout << t << " ";
		for (int i{ 1 }; i <= N; i++) {
			if (!bvisited[i] && g[t][i]) {
				bvisited[i] = true;
				q.push(i);
			}
		}
	}
}

int main() {
	int M, start;
	cin >> N >> M >> start;
	g.assign(N+1, vector<bool>(N+1, false));
	dvisited.assign(N+1, false);
	bvisited.assign(N+1, false);
	while (M--) {
		int a, b;
		cin >> a >> b;
		g[a][b] = g[b][a] = true;
	}
	dfs(start);
	cout << "\n";
	bfs(start);
}