#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int N;
	cin >> N;
	if (N % 4 == 0) {
		if (N % 100 != 0) {
			cout << 1;
		}
		else {
			if (N % 400 == 0) {
				cout << 1;
			}
			else {
				cout << 0;
			}
		}
	}
	else {
		cout << 0;
	}
}