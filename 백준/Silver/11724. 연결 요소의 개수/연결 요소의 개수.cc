#include<iostream>
#include<vector>
using namespace std;

int N;
vector<vector<bool>> g;
vector<bool> visited;

void dfs(int start) {
	visited[start] = true;
	for (int i{ 1 }; i <= N; i++) {
		if (!visited[i] && g[start][i]) {
			dfs(i);
		}
	}
}

int cc() {
	int cnt = 0;
	for (int i{ 1 }; i <= N; i++) {
		if (!visited[i]) {
			cnt++;
			dfs(i);
		}
	}
	return cnt;
}

int main() {
	int M;
	cin >> N >> M;
	g.assign(N+1, vector<bool>(N+1, false));
	visited.assign(N+1, false);
	while (M--) {
		int a, b;
		cin >> a >> b;
		g[a][b] = g[b][a] = true;
	}
	cout << cc();

}