#include<iostream>
using namespace std;

int GCD(int a, int b) {
	if (b == 0) {
		return a;
	}
	return GCD(b, a % b);
}

int LCM(int a, int b) {
	return a * b / GCD(a, b);
}

int main() {
	int test;
	cin >> test;
	while (test--) {
		int m, n, x, y;
		cin >> m >> n >> x >> y;
		int max = LCM(m, n);
		int cnt = 0;
		for (int i = x; i <= max; i += m) {
			int now_y = i % n;
			if (now_y == 0) {
				now_y = n;
			}
			if (now_y == y) {
				cout << i;
				cnt++;
				break;
			}
		}
		if (cnt == 0) {
			cout << -1;
		}
		cout << "\n";
	}
	
}