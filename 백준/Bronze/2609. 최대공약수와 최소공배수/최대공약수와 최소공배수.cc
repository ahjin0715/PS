#include<iostream>
using namespace std;

int GCD(int a, int b) {
	if (b == 0) {
		return a;
	}
	return GCD(b, a % b);
}

int main() {
	int N, M;
	cin >> N >> M;
	int gcd = GCD(N, M);
	int LCM = N * M / gcd;
	cout << gcd << "\n" << LCM;

}