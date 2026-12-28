#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<int> v;

vector<vector<int>> com;
vector<int> now;

void dfs(int idx, int cnt) {
	if (cnt == N) {
		com.push_back(now);
		return;
	}
	if (idx > 2 * N) {
		return;
	}
	now.push_back(idx);
	dfs(idx + 1, cnt + 1);
	now.pop_back();
	dfs(idx + 1, cnt);
}

int main() {
	int M, K;
	cin >> N >> M >> K;
	dfs(1, 0);
	vector<vector<int>> quest(M, vector<int>(K, 0));
	for (int i{ 0 }; i < M; i++) {
		for (int ii{ 0 }; ii < K; ii++) {
			cin >> quest[i][ii];			
		}
	}
	int maxcnt = 0;

	for (auto combo : com) {
		int cnt = 0;
		for (auto a : quest) {
			bool possible = true;
			for (auto b : a) {
				if (find(combo.begin(), combo.end(), b) == combo.end()) {
					possible = false;
					break;
				}
			}
			if (possible) {
				cnt++;
			}
		}
		maxcnt = max(maxcnt, cnt);
	}
	cout << maxcnt;
}