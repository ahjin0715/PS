#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;

int N;

int dx[4] = { 1, -1, 0, 0 };
int dy[4] = { 0, 0, 1, -1 };

vector<vector<int>> g;

void dfs(int a, int b, int cnt) {
	g[a][b] = cnt;
	for (int i = 0; i < 4; i++) {
		int nx = a + dx[i];
		int ny = b + dy[i];
		if (nx >= 0 && nx < N && ny >= 0 && ny < N) {
			if (g[nx][ny] == 1) {
				dfs(nx, ny, cnt);
			}
		}
	}
}


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N;
	g.resize(N, vector<int>(N));
	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;
		for (int ii = 0; ii < N; ii++) {
			g[i][ii] = str[ii] - '0';
		}
	}
	int cnt = 2;
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (g[i][ii] == 1) {
				dfs(i, ii, cnt);
				cnt++;
			}
		}
	}
	vector<int> v(N*N);
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < N; ii++) {
			if (g[i][ii]) {
				v[g[i][ii]]++;
			}
		}
	}
	sort(v.begin(), v.end());
	cout << cnt - 2 << "\n";
	for (auto a : v) {
		if (a == 0) {
			continue;
		}
		cout << a << "\n";
	}

	
}