#include<iostream>
#include<vector>
#include<string>
#include<cmath>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;
	if (N < 10) {
		cout << N;
		return 0;
	}

	int cnt = 9;
	for (int i = 10; i < N + 1; i++) {
		string str = to_string(i);
		bool inc = true;
		int a = str[1] - str[0];
		for (int ii = 2; ii < str.size(); ii++) {
			if (str[ii]-str[ii-1]!=a) {
				inc = false;
			}
		}
		if (inc) {
			cnt++;
		}
	}
	cout << cnt;
	

	
}