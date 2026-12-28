#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(N + 1);
	for (int i{ 0 }; i < M; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	vector<int> visited(N+1, -1);
	visited[1] = 0;
	queue<int> q;
	q.push(1);
	while (!q.empty()) {
		int cur = q.front();
		q.pop();
		for (int next : v[cur]) {
			if (visited[next] == -1) {
				visited[next] = visited[cur] + 1;
				q.push(next);
			}
		}
	}
	int max = 0;
	int idx = 0;
	int same = 1;
	for (int i{ 1 }; i < N + 1; i++) {
		if (visited[i] > max) {
			max = visited[i];
			idx = i;
			same = 1;
		}
		else if (visited[i] == max) {
			same++;
		}
	}
	cout << idx << " " << max << " " << same;
}