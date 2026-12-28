#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);

	int N, M;
	cin >> N >> M;
	vector<int> acc(N+1, 0);
	for (int i{ 1 }; i <= N; i++) {
		int a;
		cin >> a;
		acc[i] = acc[i - 1] + a;
	}
	for (int i{ 0 }; i < M; i++) {
		int a, b;
		cin >> a >> b;
		cout << acc[b] - acc[a - 1] << "\n";
	}
}