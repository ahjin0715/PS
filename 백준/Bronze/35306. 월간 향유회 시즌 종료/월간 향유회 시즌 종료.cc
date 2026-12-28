#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N, K;
	cin >> N >> K;
	vector<vector<int>> v(N);
	for (int i = 0; i < N; i++) {
		for (int ii = 0; ii < K; ii++) {
			int a;
			cin >> a;
			v[i].push_back(a);
		}
	}
	int cnt = 0;
	vector<int> already;
	for (int i = 0; i < K; i++) {
		int maxi = 0;
		int dcnt = 0;
		int idx = -1;
		for (int ii = 0; ii < N; ii++) {
			if (v[ii][i] > maxi) {
				maxi = v[ii][i];
				idx = ii;
			}
		}
		for (int ii = 0; ii < N; ii++) {
			if (v[ii][i] == maxi) {
				dcnt++;
			}
		}
		if (dcnt == 1) {
			bool have = false;
			for (int ii = 0; ii < already.size(); ii++) {
				if (idx == already[ii]) {
					have = true;
				}
			}
			if (!have) {
				already.push_back(idx);
				cnt++;
			}
		}
	}
	cout << cnt;
	
}