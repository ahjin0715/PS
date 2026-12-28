#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<bool> isPrime(10000, true);
vector<bool> visited(10000, false);

int bfs(int start, int target) {
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = true;
	while (!q.empty()) {
		int now = q.front().first;
		int cnt = q.front().second;
		q.pop();
		if (now == target) {
			return cnt;
		}
		for (int i{ 0 }; i < 4; i++) {
			for (int ii{ 0 }; ii < 10; ii++) {
				int next;
				if (i == 0 && ii == 0) {
					continue;
				}
				if (i == 0) {
					next = (now % 1000) + (ii * 1000);
				}
				else if (i == 1) {
					next = ((now / 1000) * 1000) + (ii * 100) + (now % 100);
				}
				else if (i == 2) {
					next = ((now / 100) * 100) + (ii * 10) + (now % 10);
				}
				else if (i == 3) {
					next = ((now / 10) * 10) + ii;
				}
				if (isPrime[next] && !visited[next]) {
					visited[next] = true;
					q.push({ next, cnt + 1 });
				}
			}
		}

	}
	return -1;
}

int main() {
	isPrime[0] = isPrime[1] = false;
	for (int i{ 2 }; i*i < 10000; i++) {
		if (isPrime[i]) {
			for (int ii{ i * i }; ii < 10000; ii += i) {
				isPrime[ii] = false;
			}
		}
	}
	int test;
	cin >> test;
	while (test--) {
		int start, target;
		cin >> start >> target;
		int answer = bfs(start, target);
		if (answer == -1) {
			cout << "Impossible\n";
		}
		else {
			cout << answer << "\n";
		}
		for (auto a : visited) {
			a = false;
		}
	}
	
}