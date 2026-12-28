#include<iostream>
#include<cmath>
#include<vector>
#include<iomanip>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	vector<pair<int, int>> v(3);
	for (int i = 0; i < 3; i++) {
		cin >> v[i].first >> v[i].second;
	}
	int ccw = (v[1].first - v[0].first) * (v[2].second - v[0].second) - ((v[1].second - v[0].second) * (v[2].first - v[0].first));
	if (ccw > 0) {
		cout << 1;
	}
	else if (ccw == 0) {
		cout << 0;
	}
	else {
		cout << -1;
	}
	

}