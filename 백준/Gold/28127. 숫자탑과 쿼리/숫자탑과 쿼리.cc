#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int N;
	cin >> N;

	for (int testCase = 0; testCase < N; testCase++) {
		int a, d, x;
		cin >> a >> d >> x;

		long long idx = 1;
		long long cnt = a;
		long long tmp = 0;
		long long total = a;
		while (total < x) {
			tmp = total;
			cnt += d;
			total += cnt;
			idx++;
		}
		cout << idx << " " << x-tmp << "\n";

	}

	
}