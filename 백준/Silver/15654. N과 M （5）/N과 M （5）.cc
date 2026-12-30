#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;

int N, M;
vector<int> v;
vector<int> ans;
bool visited[8];

void dfs(int cnt) {
	if (cnt == M) {
		for (auto a : ans) {
			cout << a << " ";
		}
		cout << "\n";
		return;
	}
	for (int i = 0; i < N; i++) {
		if (visited[i]) {
			continue;
		}
		visited[i] = true;
		ans.push_back(v[i]);

		dfs(cnt + 1);

		ans.pop_back();
		visited[i] = false;
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		int a;
		cin >> a;
		v.push_back(a);
	}
	sort(v.begin(), v.end());
	dfs(0);
}