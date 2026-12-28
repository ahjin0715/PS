#include<iostream>
#include<cmath>
#include<vector>
#include<iomanip>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<bool> ans, prob1, prob2;
	string str1, str2;
	cin >> str1 >> str2;
	for (int i = 0; i < N; i++) {
		prob1.push_back(str1[i]-'0');
		prob2.push_back(str1[i] - '0');
	}
	for (int i = 0; i < N; i++) {
		ans.push_back(str2[i] - '0');
	}
	int cnt1 = 0;
	int cnt2 = 1;
	for (int i = 1; i < N-1; i++) {
		if (ans[i - 1] != prob1[i - 1]) {
			prob1[i - 1] = !prob1[i - 1];
			prob1[i] = !prob1[i];
			prob1[i + 1] = !prob1[i + 1];
			cnt1++;
		}
	}
	if (ans[N - 2] != prob1[N - 2]) {
		prob1[N - 2] = !prob1[N - 2];
		prob1[N - 1] = !prob1[N - 1];
		cnt1++;
	}
	bool ok1 = true;
	bool ok2 = true;
	if (ans[N - 1] != prob1[N - 1]) {
		ok1 = false;
	}
	prob2[0] = !prob2[0];
	prob2[1] = !prob2[1];
	for (int i = 1; i < N - 1; i++) {
		if (ans[i - 1] != prob2[i - 1]) {
			prob2[i - 1] = !prob2[i - 1];
			prob2[i] = !prob2[i];
			prob2[i + 1] = !prob2[i + 1];
			cnt2++;
		}
	}
	if (ans[N - 2] != prob2[N - 2]) {
		prob2[N - 2] = !prob2[N - 2];
		prob2[N - 1] = !prob2[N - 1];
		cnt2++;
	}
	if (ans[N - 1] != prob2[N - 1]) {
		ok2 = false;
	}
	if (ok1) {
		if (ok2) {
			cout << min(cnt1, cnt2);
		}
		else {
			cout << cnt1;
		}
	}
	else {
		if (ok2) {
			cout << cnt2;
		}
		else {
			cout << -1;
		}
	}
	

}