#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int T;
	cin >> T;
	for (int i = 0; i < T; i++) {
		int N, K;
		cin >> N >> K;
		if ((K & ((1 << N) - 1)) == ((1 << N) - 1)) {
			cout << "Case #" << i + 1 << ": ON\n";
		}
		else {
			cout << "Case #" << i + 1 << ": OFF\n";
		}
	}
	
}