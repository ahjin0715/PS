#include<iostream>
#include<string>
#include<vector>
using namespace std;

pair<int, int> numball(string target, string test) {
	int strike = 0, ball = 0;
	for (int i{ 0 }; i < 3; i++) {
		if (target[i] == test[i]) {
			strike++;
			continue;
		}
		int ii = 1;
		while (ii < 3) {
			if (target[(i + ii) % 3] == test[i]) {
				ball++;
				break;
			}
			ii++;
		}
	}
	return { strike, ball };
}

int main() {
	vector<string> nums;
	for (int i{ 1 }; i < 10; i++) {
		for (int ii{ 1 }; ii < 10; ii++) {
			if (i == ii) {
				continue;
			}
			for (int iii{ 1 }; iii < 10; iii++) {
				if (i == iii || ii == iii) {
					continue;
				}
				nums.push_back(to_string(100 * i + 10 * ii + iii));
			}
		}
	}

	int N;
	cin >> N;

	vector<pair<string, pair<int, int>>> vv(N);

	for (int i{ 0 }; i < N; i++) {
		string str;
		int a, b;
		cin >> str >> a >> b;
		vv[i] = { str, {a, b} };
	}

	int cnt = 0;

	for (int i{ 0 }; i < nums.size(); i++) {
		bool ok = true;
		for (int ii{ 0 }; ii < N; ii++) {
			if (numball(nums[i], vv[ii].first) != vv[ii].second) {
				ok = false;
				break;
			}
		}
		if (ok) {
			cnt++;
		}
	}
	cout << cnt;
	
}