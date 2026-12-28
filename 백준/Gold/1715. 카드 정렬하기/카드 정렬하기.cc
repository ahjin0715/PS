#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main() {
	int N;
	cin >> N;
	priority_queue<int, vector<int>, greater<int>> pq;
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		pq.emplace(a);
	}
	int total = 0;
	while (pq.size() > 1) {
		int first, second;
		first = pq.top();
		pq.pop();
		second = pq.top();
		pq.pop();
		total = total + first + second;
		pq.emplace(first + second);
	}
	cout << total;
}