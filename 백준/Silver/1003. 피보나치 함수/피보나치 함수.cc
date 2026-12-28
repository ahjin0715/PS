#include<iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	int* fib = new int[41];
	fib[0] = 0;
	fib[1] = 1;
	fib[2] = 1;
	for (int i = 3; i < 41; i++) {
		fib[i] = fib[i - 1] + fib[i - 2];
	}
	while (T--) {
		int N;
		cin >> N;
		if (N == 0) {
			cout << 1 << " " << 0 << "\n";
		}
		else if (N == 1) {
			cout << 0 << " " << 1 << "\n";
		}
		else if (N == 2) {
			cout << 1 << " " << 1 << "\n";
		}
		else {
			cout << fib[N - 1] << " " << fib[N] << "\n";
		}
	}
	
}