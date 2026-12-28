#include<iostream>
#include<queue>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq1;
	int N;
	cin >> N;
	for (int i{ 0 }; i < N; i++) {
		int d, p;
		cin >> d >> p;
		pq1.push({d, p});
	}
	priority_queue<int, vector<int>, greater<int>> pq2;
	while (!pq1.empty()) {
		int d = pq1.top().first;
		int p = pq1.top().second;
		pq1.pop();
		pq2.push(p);
		if (pq2.size() > d) {
			pq2.pop();
		}
	}
	long long answer = 0;
	while (!pq2.empty()) {
		answer += pq2.top();
		pq2.pop();
	}
	cout << answer;
}