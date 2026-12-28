#include<iostream>
#include<queue>
#include<vector>
using namespace std;


int main() {
	int N, P;
	cin >> N >> P;
	vector<priority_queue<int>> v(N);
	for (int i{ 0 }; i < N; i++) {
		v[i].push(0);
	}

	int cnt = 0;

	for (int i{ 0 }; i < N; i++) {
		int a, b;
		cin >> a >> b;
		if (b > v[a].top()) {
			v[a].push(b);
			cnt++;
		}
		else if (b == v[a].top()) {

		}
		else {
			while (v[a].top() > b) {
				v[a].pop();
				cnt++;
			}
			if (v[a].empty()) {
				v[a].push(b);
				cnt++;
			}
			else if (b == v[a].top()) {

			}
			else {
				v[a].push(b);
				cnt++;
			}
		}
		
	}
	cout << cnt << "\n";

}