#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(N+1);
	for (int i{ 0 }; i < M; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	vector<int> score;
	for (int ii = 1; ii <= N; ii++) {
		vector<int> visited(N + 1, -1);
		queue<int> q;
		q.push(ii);
		visited[ii] = 0;
		while (!q.empty()) {
			int tmp = q.front();
			q.pop();
			for (int next : v[tmp]) {
				if (visited[next] == -1) {
					visited[next] = visited[tmp] + 1;
					q.push(next);
				}
			}
		}
		int sum = 0;
		for (int i = 1; i <= N; i++) {
			sum += visited[i];
		}
		score.push_back(sum);
	}
	
	int min = 9999;
	int idx;
	for (int ii = 0; ii < N; ii++) {
		if (score[ii] < min) {
			min = score[ii];
			idx = ii + 1;
		}
	}
	cout << idx;
}