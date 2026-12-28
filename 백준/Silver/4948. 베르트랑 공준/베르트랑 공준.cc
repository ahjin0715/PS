#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);
	
	int max = 246912;
	vector<bool> isPrime(max, true);
	isPrime[0] = isPrime[1] = false;

	for (int i{ 2 }; i * i < max; i++) {
		if (isPrime[i]) {
			for (int ii = i * i; ii < max; ii += i) {
				isPrime[ii] = false;
			}
		}
	}

	while (true) {
		int a;
		cin >> a;
		if (a == 0) {
			break;
		}
		int cnt = 0;
		for (int i{ a + 1 }; i <= 2 * a; i++) {
			if (isPrime[i]) {
				cnt++;
			}
		}
		cout << cnt << "\n";
	}
}