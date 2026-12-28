#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, M;
	cin >> N >> M;
	vector<priority_queue<int, vector<int>, greater<int>>> v(N);
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < M; ii++) {
			int a;
			cin >> a;
			v[i].push(a);
		}
	}
	int max_class = 0;
	int min_class = 0;
	int max = 0;
	int mini = 1000000000;
	for (int i = 0; i < N; i++) {
		if (v[i].top() > max) {
			max = v[i].top();
			max_class = i;
		}
		if (v[i].top() < mini) {
			mini = v[i].top();
			min_class = i;
		}
	}
	int diff = max - mini;
	v[min_class].pop();

	while (true) {
		int mx = -1;
		int mn = 1000000000;
		int mn_class = -1;

		for (int i = 0; i < N; i++) {
			if (v[i].empty()) {
				cout << diff;
				return 0;
			}
			if (v[i].top() > mx) mx = v[i].top();
			if (v[i].top() < mn) {
				mn = v[i].top();
				mn_class = i;
			}
		}

		diff = min(diff, mx - mn);
		v[mn_class].pop();
	}
	
}