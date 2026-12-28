#include<iostream>
#include<cmath>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int a, b, r1, c, d, r2;
	int T;
	cin >> T;
	while (T--) {
		cin >> a >> b >> r1 >> c >> d >> r2;
		if ((a == c) && (b == d)) {
			if (r1 == r2) {
				cout << -1 << "\n";
			}
			else {
				cout << 0 << "\n";
			}
		}
		else {
			double distance = (double)sqrt((double)((abs(a - c) * abs(a - c)) + (abs(b - d) * abs(b - d))));
			if (r2 > r1) {
				int tmp = r2;
				r2 = r1;
				r1 = tmp;
			}
			if (distance < r1 + r2) {
				if ((distance + r2) < r1) {
					cout << 0 << "\n";
				}
				else if ((distance + r2) == r1) {
					cout << 1 << "\n";
				}
				else {
					cout << 2 << "\n";
				}
			}
			else {
				if ((r1 + r2) > distance) {
					cout << 2 << "\n";
				}
				else if ((r1 + r2) == distance) {
					cout << 1 << "\n";
				}
				else {
					cout << 0 << "\n";
				}
			}
			
			
		}
		
	}
}