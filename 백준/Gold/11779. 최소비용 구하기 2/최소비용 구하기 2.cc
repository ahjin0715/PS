#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, m;
	cin >> n >> m;
	vector<vector<pair<int, int>>> g(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		g[a].push_back({ b, c });
	}

	vector<int> dist(n + 1, 210000000);
	vector<int> parent(n + 1, -1);
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	int start, end;
	cin >> start >> end;
	dist[start] = 0;
	pq.push({ 0, start }); // 비용을 뒤에 넣으면 정렬이 이상하게 되는구나
	while (!pq.empty()) {
		int cost = pq.top().first;
		int now = pq.top().second;
		pq.pop();

		if (dist[now] < cost) {
			continue;
		}
		for (auto next : g[now]) {
			int nextNode = next.first;
			int nextCost = next.second;
			if (dist[nextNode] > cost + nextCost) {
				dist[nextNode] = cost + nextCost;
				parent[nextNode] = now;
				pq.push({ dist[nextNode], nextNode });
			}
		}
	}
	vector<int> path;
	int cur = end;
	while (cur != -1) {
		path.push_back(cur);
		cur = parent[cur];
	}
	reverse(path.begin(), path.end());
	cout << dist[end] << "\n";
	cout << path.size() << "\n";
	for (auto a : path) {
		cout << a << " ";
	}
}