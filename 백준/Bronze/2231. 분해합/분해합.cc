#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	int N;
	cin >> N;
	int cnt = 0;
	int M = N;
	while (N > 10) {
		N /= 10;
		cnt++;
	}
	vector<int> v;
	int x = 1;
	while (x <=M) {
		int sum = 0;
		int y = x;
		while (y > 0) {
			sum += y % 10;
			y /= 10;
		}
		if (x + sum == M) {
			v.push_back(x);
		}
		x++;
	}
	if (v.empty()) {
		cout << 0;
	}
	else {
		sort(v.begin(), v.end());
		cout << v[0];
	}

}