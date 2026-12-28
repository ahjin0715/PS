#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<int> v(N + 1, 0);
	for (int i{ 1 }; i <= N; i++) {
		int a;
		cin >> a;
		v[i] = v[i - 1] + a;
	}
	int M;
	cin >> M;
	while (M--) {
		int a, b;
		cin >> a >> b;
		cout << v[b] - v[a - 1] << "\n";
	}
}