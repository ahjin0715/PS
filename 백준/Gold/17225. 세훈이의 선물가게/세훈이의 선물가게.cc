#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);

	int timeB, timeR, N;
	cin >> timeB >> timeR >> N;
	vector<int> sang, jisu;
	int availB = 0, availR = 0;
	while (N--) {
		int t, m;
		string c;
		cin >> t >> c >> m;
		if (c == "B") {
			int start = max(t, availB);
			for (int i = 0; i < m; i++) {
				sang.push_back(start);
				start += timeB;
			}
			availB = start;
		}
		else {
			int start = max(t, availR);
			for (int i = 0; i < m; i++) {
				jisu.push_back(start);
				start += timeR;
			}
			availR = start;
		}
	}
	vector<int> sangans, jisuans;
	int num = 1;
	int sangt = 0, jisut = 0;
	while (true) {
		if (sangt==sang.size() || jisut == jisu.size()) {
			break;
		}
		if (sang[sangt] <= jisu[jisut]) {
			sangans.push_back(num);
			sangt++;
			num++;
		}
		else {
			jisuans.push_back(num);
			jisut++;
			num++;
		}
	}
	if (sangt == sang.size()) {
		while (jisut != jisu.size()) {
			jisut++;
			jisuans.push_back(num);
			num++;
		}
	}
	if (jisut == jisu.size()) {
		while (sangt !=sang.size()) {
			sangt++;
			sangans.push_back(num);
			num++;
		}
	}
	cout << sangans.size() << "\n";
	for (auto a : sangans) {
		cout << a << " ";
	}
	cout << "\n" << jisuans.size() << "\n";
	for (auto a : jisuans) {
		cout << a << " ";
	}
}