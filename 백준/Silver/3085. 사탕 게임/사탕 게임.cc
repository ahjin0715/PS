#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<vector<char>> graph;


int bruteforce() {
	int max = 0;
	for (int i{ 0 }; i < N; i++) {
		int cnt = 1;
		for (int ii{ 1 }; ii < N; ii++) {
			if (graph[i][ii] == graph[i][ii - 1]) {
				cnt++;
				if (ii == N - 1) {
					if (max < cnt) {
						max = cnt;
					}
				}
			}
			else {
				if (max < cnt) {
					max = cnt;
				}
				cnt = 1;
			}
		}
	}
	for (int i{ 0 }; i < N; i++) {
		int cnt = 1;
		for (int ii{ 1 }; ii < N; ii++) {
			if (graph[ii][i] == graph[ii - 1][i]) {
				cnt++;
				if (ii == N - 1) {
					if (max < cnt) {
						max = cnt;
					}
				}
			}
			else {
				if (max < cnt) {
					max = cnt;
				}
				cnt = 1;
			}
		}
	}
	return max;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> N;
	graph.assign(N, vector<char>(N));
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			cin >> graph[i][ii];
		}
	}
	int answer = 0;
	for (int i{ 0 }; i < N; i++) {
		for (int ii{ 0 }; ii < N; ii++) {
			if (ii+1<N&&(graph[i][ii] != graph[i][ii + 1])) {
				char tmp = graph[i][ii];
				graph[i][ii] = graph[i][ii + 1];
				graph[i][ii + 1] = tmp;
				answer = max(answer, bruteforce());
				tmp = graph[i][ii];
				graph[i][ii] = graph[i][ii + 1];
				graph[i][ii + 1] = tmp;
			}
			if (i+1<N&&(graph[i][ii] != graph[i + 1][ii])) {
				char tmp = graph[i][ii];
				graph[i][ii] = graph[i + 1][ii];
				graph[i + 1][ii] = tmp;
				answer = max(answer, bruteforce());
				tmp = graph[i][ii];
				graph[i][ii] = graph[i + 1][ii];
				graph[i + 1][ii] = tmp;
			}
		}
	}
	cout << answer;
}