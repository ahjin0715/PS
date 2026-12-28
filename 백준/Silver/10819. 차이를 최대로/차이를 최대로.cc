#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;

int N;
int answer = 0;
vector<int> v, ans;
vector<bool> visited;

void dfs(int cnt) {
	if (cnt == N) {
		int sum = 0;
		for (int i{ 0 }; i < N-1; i++) {
			sum += abs(ans[i] - ans[i + 1]);
		}
		answer = max(answer, sum);
		return;
	}
	for (int i{ 0 }; i < N; i++) {
		if (!visited[i]) {
			visited[i] = true;
			ans.push_back(v[i]);
			dfs(cnt + 1);
			ans.pop_back();
			visited[i] = false;
		}
	}
}

int main() {
	cin >> N;
	v.assign(N, 0);
	visited.assign(N, 0);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}
	dfs(0);
	cout << answer;
	
}