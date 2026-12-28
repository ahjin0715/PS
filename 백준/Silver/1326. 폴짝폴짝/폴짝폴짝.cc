#include<iostream>
#include<queue>
#include<vector>
using namespace std;

void BFS(int start, int end, vector<int>& v, int* visited) {
	queue<int> q;
	q.push(start);
	for (int i{ 0 }; i < v.size(); i++) {
		visited[i] = -1;
	}
	visited[start] = 0;
	while (!q.empty()) {
		int idx = q.front();
		q.pop();
		if (idx == end) {
			cout << visited[idx] << "\n";
			return;
		}
		for (int i{ idx + v[idx] }; i < v.size(); i+=v[idx]) {
			if (visited[i] == -1) {
				visited[i] = visited[idx] + 1;
				q.push(i);
			}
		}
		for (int i{ idx - v[idx] }; i >= 0; i -= v[idx]) {
			if (visited[i] == -1) {
				visited[i] = visited[idx] + 1;
				q.push(i);
			}
		}
	}
	cout << -1<<"\n";
}

int main() {
	int N;
	cin >> N;
	vector<int> v;
	int* visited = new int[N] {0};
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	int a, b;
	cin >> a >> b;
	BFS(a-1, b-1, v, visited);
}