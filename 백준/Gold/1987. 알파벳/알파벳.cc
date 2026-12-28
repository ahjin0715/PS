#include<iostream>
#include<vector>
#include<map>
using namespace std;

bool check[26]{ false };

//시계방향으로 돌리자
int DFS(vector<vector<char>>& v, int r, int c, int cnt) {
	int checkAlphabet = v[r][c] - 'A';
	check[checkAlphabet] = true;

	int best = cnt;

	if (r > 0) {
		int second = v[r - 1][c] - 'A';
		if (!check[second]) {
			best = max(best, DFS(v, r - 1, c, cnt+1));
		}
		
	}
	if (c < v[0].size() - 1) {
		int second = v[r][c + 1] - 'A';
		if (!check[second]) {
			best = max(best, DFS(v, r, c + 1, cnt + 1));
		}
	}
	if (r < v.size() - 1) {
		int second = v[r + 1][c] - 'A';
		if (!check[second]) {
			best = max(best, DFS(v, r + 1, c, cnt + 1));
		}
	}
	if (c > 0) {
		int second = v[r][c - 1] - 'A';
		if (!check[second]) {
			best = max(best, DFS(v, r, c - 1, cnt + 1));
		}
	}
	check[checkAlphabet] = false;
	return best;
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(nullptr);
	int R, C;
	cin >> R >> C;
	vector<vector<char>> v(R, vector<char>(C));
	for (int i{ 0 }; i < R; i++) {
		for (int j{ 0 }; j < C; j++) {
			char str;
			cin >> str;
			v[i][j] = str;
		}
	}
	map<char, int> mp;
	cout << DFS(v, 0, 0, 1) << "\n";


}
