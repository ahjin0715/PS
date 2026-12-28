#include<iostream>
#include<queue>
using namespace std;

int main() {
	int n, m;
	cin >> n >> m;
	priority_queue<long long, vector<long long>, greater<long long>> pq;
	for (int i{ 0 }; i < n; i++) {
		long long a;
		cin >> a;
		pq.emplace(a);
	}

	while (m--) {
		long long first, second;
		first = pq.top();
		pq.pop();
		second = pq.top();
		pq.pop();
		pq.emplace(first + second);
		pq.emplace(first + second);
	}

	long long total = 0;
	while (!pq.empty()) {
		total += pq.top();
		pq.pop();
	}
	cout << total;
}