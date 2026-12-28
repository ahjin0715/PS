#include<iostream>
#include<vector>
using namespace std;

int N, answer;


vector<bool> col, updia, downdia;

void NQueen(int a) {
	if (a == N) {
		answer++;
		return;
	}
	for (int i{ 1 }; i <= N; i++) {
		if (!col[i] && !updia[i + a] && !downdia[a - i + N]) {
			col[i] = updia[i + a] = downdia[a - i + N] = true;
			NQueen(a + 1);
			col[i] = updia[i + a] = downdia[a - i + N] = false;
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);


	cin >> N;
	col.assign(N+1, 0);
	updia.assign(2*N, 0);
	downdia.assign(2*N, 0);
	NQueen(0);
	cout << answer;


}