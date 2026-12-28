#include<iostream>
#include<vector>
using namespace std;

int N, K;
int answer = 0;

vector<bool> visited;
vector<int> v;

void dfs(int cnt, int weight) {
	if (weight <0) {
		return;
	}
	if (cnt == N) {
		answer++;
		return;
	}
	for (int i{ 0 }; i < N; i++) {
		if (!visited[i]) {
			visited[i] = true;
			dfs(cnt + 1, weight +v[i] - K);
			visited[i] = false;
		}
	}

}

int main() {
	cin >> N >> K;
	visited.assign(N, 0);
	for (int i{ 0 }; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	dfs(0, 0);
	cout << answer;

}