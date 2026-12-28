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
	int bigg = 0;
	vector<int> v;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
		if (a > bigg) {
			bigg = a;
		}
	}
	int small = 0;
	int H = 0;
	while (small <= bigg) {
		long long mid = (small + bigg) / 2;
		long long sum = 0;
		for (int i = 0; i < N; i++) {
			if (v[i] > mid) {
				sum += (v[i] - mid);
			}
		}
		if (sum >= M) {
			H = mid;
			small = mid + 1;
		}
		else {
			bigg = mid - 1;
		}
	}
	cout << H;

	
}