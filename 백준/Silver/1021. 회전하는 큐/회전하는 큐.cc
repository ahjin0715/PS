#include<iostream>
#include<queue>
using namespace std;

int main() {
	deque<int>dq;
	int N, M;
	cin >> N >> M;
	for (int i{ 0 }; i < N; i++) {
		dq.push_back(i + 1);
	}
	int cnt = 0;
	while (M--) {
		int x;
		cin >> x;
		int idx;
		for (int i{ 0 }; i < dq.size(); i++) {
			if (dq[i] == x) {
				idx = i;
				break;
			}
		}
		int left = idx, right = dq.size() - idx;
		if (left > right) {
			cnt += right;
			while (right--) {
				dq.push_front(dq.back());
				dq.pop_back();
			}
		}
		else {
			cnt += left;
			while (left--) {
				dq.push_back(dq.front());
				dq.pop_front();
			}
		}
		dq.pop_front();
	}
	cout << cnt;
	
}