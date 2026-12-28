#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, L;
	cin >> N >> L;
	vector<int> v;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	int cnt = 1;
	sort(v.begin(), v.end());
	int now = v[0] + L;
	for (int i = 1; i < N; i++) {
		if (v[i] >= now) {
			now = v[i] + L;
			cnt++;
		}
	}
	cout << cnt;
}