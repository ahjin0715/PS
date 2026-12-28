#include<iostream>
#include<vector>
#include<queue>
#include<string>
using namespace std;

int N, M;
vector<vector<bool>> g;
vector<vector<int>> dist;

void bfs() {
	queue<pair<int, int>> q;
	q.push({ 1, 1 });
	dist[1][1] = 1;
	int cmove[4] = { -1, 1, 0, 0 };
	int rmove[4] = { 0, 0, -1, 1 };
	while (!q.empty()) {
		int r = q.front().first;
		int c = q.front().second;
		q.pop();
		for (int i{ 0 }; i <4; i++) {
			int newr = r + rmove[i];
			int newc = c + cmove[i];
			if (newr < 1 || newr > N || newc < 1 || newc > M) {
				continue;
			}
			if (g[newr][newc] == 0) {
				continue;
			}
			if (dist[newr][newc] != -1) {
				continue;
			}
			dist[newr][newc] = dist[r][c] + 1;
			q.push({ newr, newc });
		}
		
	}

}

int main() {
	cin >> N >> M;
	g.assign(N+1, vector<bool>(M+1, false));
	dist.assign(N+1, vector<int>(M+1, -1));
	for (int i{ 1 }; i <= N; i++) {
		string str;
		cin >> str;
		for (int ii{ 1 }; ii <= M; ii++) {
			g[i][ii] = str[ii-1]-'0';
		}
	}
	bfs();
	cout << dist[N][M];


}