#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);
	vector<bool> isPrime(10001, true);
	isPrime[0] = isPrime[1] = false;
	for (int i{ 2 }; i * i < 10001; i++) {
		if (isPrime[i]) {
			for (int ii{ i * i }; ii < 10001; ii += i) {
				isPrime[ii] = false;
			}
		}
	}

	int test;
	cin >> test;
	while (test--) {
		int n;
		cin >> n;
		int max, min;
		max = min = 0;
		for (int i{ n - 2 }; i >= n / 2; i--) {
			if (isPrime[i]) {
				if (isPrime[n - i]) {
					max = i;
					min = n - i;
				}
			}
		}
		cout << min << " " << max<<"\n";
	}
	
}