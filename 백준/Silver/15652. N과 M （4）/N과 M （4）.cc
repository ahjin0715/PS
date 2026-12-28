#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

int N, M;

vector<int> v;

void recursive(int depth, int start) {
	if (depth == M) {
		for (int i = 0; i < M; i++) {
			cout << v[i] << " ";
		}
		cout << "\n";
		return;
	}
	for (int i = start; i <= N; i++) {
		v[depth] = i;
		recursive(depth + 1, i);
	}

}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);


	cin >> N >> M;

	v.resize(M);
	recursive(0, 1);
	
}