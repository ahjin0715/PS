#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;

int N, M;
int arr[8];

void backtracking(int depth, int start) {
	if (depth == M) {
		for (int i = 0; i < M; i++) {
			cout << arr[i] << " ";
		}
		cout << "\n";
		return;
	}
	for (int i = start; i <= N; i++) {
		arr[depth] = i;
		backtracking(depth + 1, i + 1);
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> N >> M;
	backtracking(0, 1);
}