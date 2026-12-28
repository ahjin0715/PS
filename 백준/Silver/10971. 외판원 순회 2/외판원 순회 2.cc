#include<iostream>
#include<vector>
using namespace std;


int N;
vector<vector<int>> graph;
vector<bool> visited;
int answer = 10000000;

void DFS(int start, int now, int count, int weight) {
	if (count == N && graph[now][start] != 0) {
		answer = min(answer, weight + graph[now][start]);
	}
	for (int i{ 0 }; i < N; i++) {
		if (!visited[i] && graph[now][i] != 0) {
			visited[i] = true;
			DFS(start, i, count + 1, weight + graph[now][i]);
			visited[i] = false;
		}
	}
}

int main() {
	cin >> N;
	graph.assign(N, vector<int>(N));
	visited.assign(N, false);
	visited[0] = true;
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			cin >> graph[i][ii];
		}
	}
	DFS(0, 0, 1, 0);
	cout << answer;

}