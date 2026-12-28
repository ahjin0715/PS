#include<iostream>
#include<vector>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(0);

	int N, M;
	cin >> N >> M;
	
	int max = M+1;
	vector<bool> isPrime(max, true);
	isPrime[0] = isPrime[1] = false;

	for (int i{ 2 }; i * i < max; i++) {
		if (isPrime[i]) {
			for (int ii = i * i; ii < max; ii += i) {
				isPrime[ii] = false;
			}
		}
	}

	int cnt = 0;
	int add = 0;
	int min = 0;

	for (int i{ N }; i <= M; i++) {
		if (isPrime[i]) {
			if (cnt == 0) {
				cnt++;
				min = i;
			}
			add += i;
		}
	}

	if (add == 0) {
		cout << -1 << "\n";
	}
	else {
		cout << add << "\n" << min;
	}
}