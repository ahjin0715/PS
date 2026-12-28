#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int N;
int answer = 100000000;

vector<bool> visited;
vector<vector<int>> v;

void dfs(int cnt, int index) {
	if (cnt == N/2) {
		int start = 0, link = 0;
		for (int i{ 0 }; i < N; i++) {
			for (int ii{ i+1 }; ii < N; ii++) {
				if (visited[i] && visited[ii]) {
					start += v[i][ii] + v[ii][i];
				}
				else if (!visited[i] && !visited[ii]) {
					link += v[i][ii] + v[ii][i];
				}
			}
		}
		answer = min(answer, abs(start - link));
		return;
	}
	for (int i{ index }; i < N; i++) {
		visited[i] = true;
		dfs(cnt + 1, i + 1);
		visited[i] = false;
	}

}

int main() {
	cin >> N;
	visited.assign(N, 0);
	v.assign(N, vector<int>(N, 0));
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			cin >> v[i][ii];
		}
	}
	dfs(0, 0);
	cout << answer;
}