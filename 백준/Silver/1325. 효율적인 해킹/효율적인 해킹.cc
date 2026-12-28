#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(N+1);
	for (int i{ 0 }; i < M; i++) {
		int a, b;
		cin >> a >> b;
		v[b].push_back(a);
	}
	vector<int> score;
	for (int i{ 1 }; i <= N; i++) {
		queue<int> q;
		q.push(i);
		vector<bool> visited(N + 1, false);
		visited[i] = true;
		while (!q.empty()) {
			int tmp = q.front();
			q.pop();
			for (int a : v[tmp]) {
				if (!visited[a]) {
					visited[a] = true;
					q.push(a);
				}
			}
		}
		int cnt = 0;
		for (int i{ 1 }; i <= N; i++) {
			if (visited[i]) {
				cnt++;
			}
		}
		score.push_back(cnt);
	}
	int max = 0;
	for (int a : score) {
		if (max < a) {
			max = a;
		}
	}
	for (int i = 0; i < N; i++) {
		if (score[i] == max) {
			cout << i + 1 << " ";
		}
	}
}