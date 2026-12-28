#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<pair<int, int>> v(N);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i].first >> v[i].second;
	}

	sort(v.begin(), v.end());

	priority_queue<int, vector<int>, greater<int>> pq;

	for (auto a : v) {
		int start, end;
		start = a.first;
		end = a.second;
		if (!pq.empty() && pq.top() <= start) {
			pq.pop();
		}
		pq.push(end);
	}
	cout << pq.size();
}