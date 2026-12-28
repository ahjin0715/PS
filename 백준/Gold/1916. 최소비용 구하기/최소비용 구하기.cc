#include<iostream>
#include<queue>
#include<vector>
#include<limits>
using namespace std;

int main() {
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, M;
	cin >> N >> M;
	vector<vector<pair<int, int>>> v(N + 1);
	for (int i{ 0 }; i < M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ b, c });
	}
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	vector<int> dist(N + 1, numeric_limits<int>::max());
	int start, end;
	cin >> start >> end;
	dist[start] = 0;
	pq.push({dist[start], start});
	while (!pq.empty()) {
		int cur_dist = pq.top().first;
		int cur = pq.top().second;
		pq.pop();
		if (dist[cur] < cur_dist) {
			continue;
		}
		for (auto edge : v[cur]) {
			int next = edge.first;
			int cost = edge.second;
			if (dist[next] > dist[cur] + cost) {
				dist[next] = dist[cur] + cost;

				pq.push({dist[next], next});
			}
		}
	}
	cout << dist[end];
	
}