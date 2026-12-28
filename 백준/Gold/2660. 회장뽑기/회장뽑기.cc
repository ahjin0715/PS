#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	int N;
	cin >> N;
	vector<vector<int>> v(N+1);
	int a, b;
	while (cin >> a >> b) {
		if (a == -1) {
			break;
		}
		v[a].push_back(b);
		v[b].push_back(a);
	}
	vector<int> score;
	for (int ii = 1; ii <= N; ii++) {
		vector<int> visited(N + 1, -1);
		queue<int> q;
		q.push(ii);
		visited[ii] = 0;
		while (!q.empty()) {
			int tmp = q.front();
			q.pop();
			for (int next : v[tmp]) {
				if (visited[next] == -1) {
					visited[next] = visited[tmp] + 1;
					q.push(next);
				}
			}
		}
		int max_score = 0;
		for (int i = 1; i <= N; i++) {
			if (max_score < visited[i]) {
				max_score = visited[i];
			}
		}
		score.push_back(max_score);
	}
	
	int min = 9999;
	int cnt = 1;
	for (int ii = 0; ii < N; ii++) {
		if (score[ii] < min) {
			min = score[ii];
			cnt = 1;
		}
		else if (score[ii] == min) {
			cnt++;
		}
	}
	cout << min << " " << cnt << "\n";
	vector<int> vv;
	for (int ii = 0; ii < N; ii++) {
		if (score[ii] == min) {
			vv.push_back(ii+1);
		}
	}
	for (int ii : vv) {
		cout << ii << " ";
	}
}