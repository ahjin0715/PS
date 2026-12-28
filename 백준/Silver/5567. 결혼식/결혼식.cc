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
	vector<bool> visited(N + 1, 0);
	queue<int> q;
	for (int i : v[1]) {
		if (!visited[i]) {
			visited[i] = true;
			q.push(i);
		}
	}
	while (!q.empty()) {
		int tmp = q.front();
		q.pop();
		for (int i : v[tmp]) {
			if (!visited[i]) {
				visited[i] = true;
			}
		}

	}
	int cnt = 0;
	for (int i{ 2 }; i <= N; i++) {
		if (visited[i]) {
			cnt++;
		}
	}
	cout << cnt;
}