#include<iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, L;
	cin >> N >> L;
	while (true) {
		if (L > 100) {
			cout << -1;
			break;
		}
		double avg = (double)N / L;
		int a = N / L;
		if (L % 2 == 0) {
			if (avg > a) {
				a = a + L / 2;
			}
			else {
				a = a + (L / 2) - 1;
			}
		}
		else {
			a = a + L / 2;
		}
		int answer = a;
		for (int i{ 1 }; i < L; i++) {
			--a;
			answer += a;
		}
		if (answer == N) {
			if (a < 0) {
				cout << -1;
				break;
			}
			for (int i{ 0 }; i < L; i++) {
				cout << a << " ";
				++a;
			}
			break;
		}
		else {
			++L;
		}
	}
}