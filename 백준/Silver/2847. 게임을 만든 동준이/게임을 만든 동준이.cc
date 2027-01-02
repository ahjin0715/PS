#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;
vector<int> v;

int check(int idx) {
	int cnt = 0;
	while (v[idx - 1] >= v[idx]) {
		cnt++;
		v[idx - 1]--;
	}
	return cnt;
}


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;
	int mn = 20001;
	int idx = 0;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	int ans = 0;
	for (int i = 1; i < N; i++) {
		for (int ii = i; ii > 0; ii--) {
			int cnt = check(ii);
			ans += cnt;
		}
	}
	cout << ans;
}