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
	q.push(1);
	visited[1] = true;
	while (!q.empty()) {
		int tmp = q.front();
		q.pop();
		for (int i : v[tmp]) {
			if (!visited[i]) {
				visited[i] = true;
				q.push(i);
			}
		}
	}
	int cnt = 0;
	for (int i{ 1 }; i <= N; i++) {
		if (visited[i]) {
			cnt++;
		}
	}
	cout << cnt-1;
}