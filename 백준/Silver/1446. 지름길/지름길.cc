#include<iostream>
#include<vector>
using namespace std;

struct fast {
	int start, end, d;
};

int main() {
	int N, D;
	cin >> N >> D;
	vector<vector<pair<int, int>>> shortcut(D + 1);
	while (N--) {
		int start, end, d;
		cin >> start >> end >> d;
		if (start > D || end > D) {
			continue;
		}
		if (d >= end - start) {
			continue;
		}
		shortcut[start].push_back({ end, d });
	}
	vector<int> distance(D+1, 100001);
	distance[0] = 0;
	for (int i{ 0 }; i < D; i++) {
		distance[i + 1] = min(distance[i + 1], distance[i] + 1);

		for (auto& p : shortcut[i]) {
			int end = p.first;
			int d = p.second;
			distance[end] = min(distance[end], distance[i] + d);
		}
	}
	cout << distance[D];
}