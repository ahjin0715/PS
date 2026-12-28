#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<vector<int>> v(N, vector<int>(N));
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			cin >> v[i][ii];
		}
	}
	for (int i{ 0 }; i < N; i++) {
		queue<int> q;
		q.push(i);
		vector<bool> visited(N, false);
		while (!q.empty()) {
			int tmp = q.front();
			q.pop();
			for (int next = 0; next < N; next++) {
				if (v[tmp][next] == 1 && !visited[next]) {
					visited[next] = true;
					q.push(next);
				}
			}
		}
		for (int a : visited) {
			cout << a << " ";
		}
		cout << "\n";
	}
}