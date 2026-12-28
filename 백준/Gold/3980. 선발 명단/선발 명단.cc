#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> v(11, vector<int>(11, 0));
vector<bool> visited(11, false);

int max_sum = 0;

void dfs(int r,int sum) {
	if (r == 11) {
		max_sum = max(max_sum, sum);
		return;
	}
	for (int i{ 0 }; i < 11; i++) {
		if (v[r][i] && !visited[i]) {
			visited[i] = true;
			dfs(r + 1, sum+v[r][i]);
			visited[i] = false;
		}
	}	
}

int main() {
	int T;
	cin >> T;
	while (T--) {
		for (int i{ 0 }; i < 11; i++) {
			for (int ii{ 0 }; ii < 11; ii++) {
				cin >> v[i][ii];
			}
		}
		dfs(0, 0);
		cout << max_sum << "\n";
		fill(visited.begin(), visited.end(), false);
		max_sum = 0;
	}
	
}