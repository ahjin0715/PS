#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int N;

vector<int> v;
vector<int> oper(4, 0);

int maxv = -1000000000;
int minv = 1000000000;

void dfs(int value, int idx) {
	if (idx == N) {
		maxv = max(maxv, value);
		minv = min(minv, value);
		return;
	}
	for (int i{ 0 }; i < 4; i++) {
		if (oper[i]) {
			int next = value;
			if (i == 0) {
				next += v[idx];
			}
			else if (i == 1) {
				next -= v[idx];
			}
			else if (i == 2) {
				next *= v[idx];
			}
			else if (i == 3) {
				if (next < 0) {
					next = abs(next);
					next = -(next / v[idx]);
				}
				else {
					next /= v[idx];
				}
			}
			oper[i]--;
			dfs(next, idx + 1);
			oper[i]++;
		}
	}
}

int main() {
	cin >> N;
	v.assign(N, 0);
	for (int i{ 0 }; i < N; i++) {
		cin >> v[i];
	}

	for (int i{ 0 }; i < 4; i++) {
		cin >> oper[i];
	}
	dfs(v[0], 1);
	cout << maxv << "\n" << minv;
}