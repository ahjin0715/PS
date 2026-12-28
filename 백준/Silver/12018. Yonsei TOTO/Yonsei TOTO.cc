#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
	int T, m;
	cin >> T >> m;
	vector<int> v;
	int free = 0;
	while (T--) {
		int p, l;
		cin >> p >> l;
		if (p < l) {
			if (m > 0) {
				free++;
				m--;
			}
			for (int i{ 0 }; i < p; i++) {
				int a;
				cin >> a;
			}
		}
		else {
			priority_queue<int, vector<int>, greater<int>> pq;
			for (int i{ 0 }; i < p; i++) {
				int li;
				cin >> li;
				pq.push(li);
			}
			for (int i{ 0 }; i < p - l; i++) {
				pq.pop();
			}
			v.push_back(pq.top());
		}
	}
	sort(v.begin(), v.end());
	int cnt = 0;
	for (int i : v) {
		if (m - i >= 0) {
			m = m - i;
			cnt++;
		}
		else {
			break;
		}
	}
	cout << cnt + free;

}