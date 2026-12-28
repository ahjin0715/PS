#include <iostream>
#include <queue>
using namespace std;

int main() {
	ios_base::sync_with_stdio(0);
	priority_queue<int, vector<int>, greater<int>> pq;
	int N;
	cin >> N;
	for (int i{ 0 }; i < N * N; i++) {
		int n;
		cin >> n;
		pq.push(n);
		if (pq.size() > N) {
			pq.pop();
		}
	}
	cout << pq.top() << "\n";
}