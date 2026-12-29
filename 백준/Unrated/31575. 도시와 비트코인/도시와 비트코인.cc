#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<unordered_map>
#include<map>
#include<algorithm>
using namespace std;

typedef long long ll;



int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N, M;
	cin >> N >> M;
	vector<vector<int>> v(M, vector<int>(N));
	for (int i = 0; i < M; i++) {
		for (int ii = 0; ii < N; ii++) {
			cin >> v[i][ii];
		}
	}

	int dx[2] = { 1, 0 };
	int dy[2] = { 0, 1 };

	stack<pair<int, int>> st;
	st.push({ 0, 0 });
	v[0][0] = 2;
	while (!st.empty()) {
		auto a = st.top();
		st.pop();
		for (int i = 0; i < 2; i++) {
			int x = a.first + dx[i];
			int y = a.second + dy[i];
			if (x >= 0 && x < M && y >= 0 && y < N) {
				if (v[x][y] == 0) {
					continue;
				}
				if (v[x][y] == 2) {
					continue;
				}
				v[x][y] = 2;
				st.push({ x, y });
			}
		}
	}
	cout << (v[M - 1][N - 1] == 2 ? "Yes" : "No");
}