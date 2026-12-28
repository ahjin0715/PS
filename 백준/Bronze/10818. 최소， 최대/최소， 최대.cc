#include<iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	int max = -1000001;
	int min = 1000001;
	while (N--) {
		int a;
		cin >> a;
		if (a > max) {
			max = a;
		}
		if (a < min) {
			min = a;
		}
	}
	cout << min << " " << max;
}