#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int N;
	cin >> N;
	vector<vector<int>> v(N + 1);
	for (int i = 0; i < N - 1; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	stack<pair<int, int>> st;
	st.push({ 1, -1 }); // cur, par

	vector<int> parent(N + 1);

	while (!st.empty()) {
		int cur = st.top().first;
		int par = st.top().second;
		st.pop();
		parent[cur] = par;
		for (auto a : v[cur]) {
			if (a == par) {
				continue;
			}
			st.push({ a, cur });
		}
	}
	for (int i = 2; i <= N; i++) {
		cout << parent[i] << "\n";
	}
}