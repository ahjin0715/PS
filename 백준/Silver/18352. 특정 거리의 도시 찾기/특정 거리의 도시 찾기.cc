#include<iostream>
#include<vector>
#include<queue>
using namespace std;


int main() {
	int N, M, K, X;
	cin >> N >> M >> K >> X;
	vector<vector<int>> city(N + 1);
	for (int i{ 0 }; i < M; i++) {
		int start, end;
		cin >> start >> end;
		city[start].push_back(end);
	}
	vector<int> dist(N + 1, 300001);
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	dist[X] = 0;
	pq.push({ 0, X });
	while (!pq.empty()) {
		auto [d, u] = pq.top();
		pq.pop();
		if (d != dist[u]) {
			continue;
		}
		if (d > K) {
			break;
		}
		for (auto v : city[u]) {
			if (dist[v] > d + 1) {
				dist[v] = d + 1;
				pq.push({ dist[v], v });
			}
		}
	}
	bool found = false;
	for (int i = 1; i <= N; i++) {
		if (dist[i] == K) {
			cout << i << "\n";
			found = true;
		}
	}
	if (!found) {
		cout << -1;
	}
}